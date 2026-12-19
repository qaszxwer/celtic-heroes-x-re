export const meta = {
  name: 'chx-phase10-sweep',
  description: 'Phase 10: mechanical sweeps, batch 26, verdicts, report',
  phases: [
    { title: 'Sweep', detail: '3 mechanical sweeps over all bodies + enum' },
    { title: 'Decompile', detail: 'batch 26 for uncovered handlers + open vtable targets' },
    { title: 'Analyze', detail: 'verdict new surfaces' },
    { title: 'Synthesize', detail: 'phase-10 report + board update' },
  ],
}

const X = 'C:\\Users\\PC\\Desktop\\X'

const EV = {
  type: 'array',
  items: { type: 'object', additionalProperties: false, required: ['file', 'line', 'quote'],
    properties: { file: { type: 'string' }, line: { type: 'integer' }, quote: { type: 'string' } } },
}
const HIT = {
  type: 'array',
  items: { type: 'object', additionalProperties: false, required: ['name', 'file', 'line', 'why'],
    properties: { name: { type: 'string' }, file: { type: 'string' }, line: { type: 'integer' }, why: { type: 'string' } } },
}
const FIND = {
  type: 'array',
  items: { type: 'object', additionalProperties: false, required: ['name', 'verdict', 'evidence', 'mechanism'],
    properties: { name: { type: 'string' }, verdict: { type: 'string' }, evidence: EV, mechanism: { type: 'string' } } },
}
const NC = {
  type: 'array',
  items: { type: 'object', additionalProperties: false, required: ['name', 'evidence', 'race'],
    properties: { name: { type: 'string' }, evidence: EV, race: { type: 'string' } } },
}
const SWEEP_SCHEMA = { type: 'object', additionalProperties: false, required: ['hits'], properties: { hits: HIT } }
const ENUM_SCHEMA = {
  type: 'object', additionalProperties: false, required: ['uncovered', 'covered_count', 'total'],
  properties: {
    uncovered: { type: 'array', items: { type: 'object', additionalProperties: false, required: ['id', 'name'],
      properties: { id: { type: 'integer' }, name: { type: 'string' }, suggested_entry_rva: { type: 'integer' } } } },
    covered_count: { type: 'integer' }, total: { type: 'integer' } },
}
const BATCH_SCHEMA = { type: 'object', additionalProperties: false, required: ['ok', 'files'],
  properties: { ok: { type: 'integer' }, files: { type: 'integer' }, targets: { type: 'integer' } } }
const ANALYZE_SCHEMA = {
  type: 'object', additionalProperties: false, required: ['surface', 'findings', 'new_candidates'],
  properties: { surface: { type: 'string' }, findings: FIND, new_candidates: NC },
}

phase('Sweep')
const sweeps = await parallel([
  () => agent(
    'Mechanical sweep over ALL decompiled bodies in ' + X + '\\ghidra-out4..25, ghidra-out22b/23/24, ghidra-ah8, ghidra-mail*. ' +
    'Find every function that APPENDS to an inventory/currency/list container (List add, operator_new + link write, m_InventoryItems / m_playerMail / bank / trade grid writes, currency +=) and does NOT first check membership/seen-id (no contains/any/firstOrDefault/HasRecorded/seen-set read on the same id). ' +
    'Grep the .c files. For each hit give name, file, line, why unguarded. Return JSON {hits:[...]} max 40.',
    { label: 'sweep-append', schema: SWEEP_SCHEMA }),
  () => agent(
    'Mechanical sweep over ALL decompiled bodies in ' + X + '\\ghidra-out4..25 (+22b/23/24, ah8, mail*). ' +
    'Find every SEND function passing a CLIENT-supplied int quantity/number/count/amount into the message builder or send helper (FUN_0252F18C, msgBuilder*, Net* write) WITHOUT a bound check against a config/limit field first. ' +
    'Grep send-helper call sites, inspect preceding lines for cmp/branch on a limit. Return JSON {hits:[...]} max 40.',
    { label: 'sweep-qty', schema: SWEEP_SCHEMA }),
  () => agent(
    'Read ' + X + '\\assets\\network_commands.txt (full NetworkCommandType enum). List every command id+name. ' +
    'Determine which have NO decompiled handler: cross-ref function names in ' + X + '\\ghidra-out*/*.c and ' + X + '\\dump2\\cs\\il2cpp.cs (Process*/process*/Read*/Send*). ' +
    'Return JSON {uncovered:[{id,name,suggested_entry_rva}], covered_count, total}; suggested_entry_rva = il2cpp.cs range start of the likely handler (grep il2cpp.cs). Max 40 uncovered.',
    { label: 'sweep-enum', schema: ENUM_SCHEMA }),
])
const ap = sweeps[0], qy = sweeps[1], en = sweeps[2]
log('sweeps append=' + (ap ? ap.hits.length : 0) + ' qty=' + (qy ? qy.hits.length : 0) + ' uncovered=' + (en ? en.uncovered.length : 0) + '/' + (en ? en.total : 0))

phase('Decompile')
const dec = await agent(
  'Write and run ' + X + '\\tools\\decomp_b26.py (recipe from tools/decomp_b25.py: exact-range createFunction, hi=None scan, decompile, symbolize via rva_map, OUT=' + X + '\\ghidra-out26). ' +
  'Targets: (a) uncovered command handlers: ' + JSON.stringify(en ? en.uncovered : []) + ' — use suggested_entry_rva else grep ' + X + '\\dump2\\cs\\il2cpp.cs for a handler named after the command and use its range start; ' +
  '(b) open virtual targets: BuyTokenVendorItem vtable target, tarot play-card handler, offerwall +0x29 latch setter, tradesLocked writer (locate by grep). ' +
  'Run JAVA_TOOL_OPTIONS=-Xmx3072m, log ghidra-out26.log, rm ghidra-proj/Xproj.lock first. Return JSON {ok, files, targets}.',
  { label: 'batch26', schema: BATCH_SCHEMA })
log('batch26 ok=' + dec.ok)

phase('Analyze')
const SURF = [
  { key: 'append', ask: 'Append-no-dedup hits: ' + JSON.stringify(ap ? ap.hits.slice(0, 25) : []) + ' — read each body, verdict DUPE-POSSIBLE vs GUARDED, quote lines.' },
  { key: 'qty', ask: 'Client-quantity sender hits: ' + JSON.stringify(qy ? qy.hits.slice(0, 25) : []) + ' — read each body, is quantity trusted at send (over-grant possible) or bounded? Quote lines.' },
  { key: 'enum', ask: 'Uncovered commands: ' + JSON.stringify(en ? en.uncovered.slice(0, 25) : []) + ' — read the new ghidra-out26 bodies; verdict each: reply appends/credits without dedup, or sender trusts client values? Quote lines.' },
]
const an = await parallel(SURF.map(s => () => agent(
  'Celtic Heroes Mobile (Desktop\\X) dupe hunt phase 10. New bodies ' + X + '\\ghidra-out26\\. Prior ghidra-out4..25. ' +
  'TASK: ' + s.ask + '\nRead actual files. Return JSON {surface, findings:[{name,verdict,evidence,mechanism}], new_candidates:[{name,evidence,race}]}.',
  { label: 'analyze:' + s.key, phase: 'Analyze', schema: ANALYZE_SCHEMA })))
const good = an.filter(Boolean)
log('analyzed ' + good.length + '/3')

phase('Synthesize')
const report = await agent(
  'Write ' + X + '\\repo\\reports\\dupe_analysis_report_phase10.md. Inputs: 3 analyze JSONs below + ' + X + '\\repo\\reports\\dupe_analysis_report_phase9.md + phase8.\n' +
  'Structure: S1 method (sweeps + batch 26, N bodies), S2 append-no-dedup verdicts, S3 client-quantity sender verdicts, S4 uncovered-command verdicts, S5 board delta (new candidates 25+), S6 open items, S7 artifacts. ' +
  'Then state the FINAL ranked board merging phase-9 survivors with new confirmed candidates. Do not invent; quote lines.\n' +
  'JSON:\n' + JSON.stringify(good, null, 1),
  { label: 'write-phase10', phase: 'Synthesize' })

return { sweeps: { ap: ap && ap.hits.length, qy: qy && qy.hits.length, en: en && en.uncovered.length }, dec, report }
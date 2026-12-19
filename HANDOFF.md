# HANDOFF — state at end of 2026-12-19 session

## RESUME (read this first in a new session)
1. This file = current state + next actions.
2. `README.md` = layout table (every report / ghidra-out dir / sweep JSON) + status timeline.
3. Reports in order: `reports/dupe_analysis_report.md` (board 1-8) → phase3 → phase4 →
   phase5 → phase6 → phase7 → phase8 (board 24) → phase9 (adversarial) → phase10 (enum,
   board 25) → phase11 (board 29). Bodies in `decompiled/ghidra-out4..26`.
4. Auto-memory `celtic-heroes-x-apk-dupe` carries the phase summary + commits.
5. Decompile recipe quirks (pyghidra exact-range, one process per batch, JAVA_TOOL_OPTIONS,
   rm Xproj.lock) are in `tools/decomp_b2*.py` docstrings.
6. Open work: decryptor C# cross-check (task #9), device frida + dupe_test_script.md.

## Where things stand
- **Phases 1–11 complete.** 247+101+15+13+~85 Ghidra-decompiled bodies (ghidra-out4..26,
  ah8, mail dirs), all 15 NetworkHandler classes covered, dupe board at **29**
  (reports/dupe_analysis_report{,_phase3..11}.md), test script with 10 races.
  Phase 8 = 8 surface agents verdict each race; board 1-17 updated + 7 new (18-24).
  Phase 9 = adversarial verification: 9 CONFIRMED, #13 persistent-dedup leg REFUTED.
  Phase 10 = enum coverage 210/218 + batch 26; new #25; tradesLocked/offerwall-latch
  writers found. Phase 11 = 10 narrow reply-dedup surfaces; new #26-#29.
  Phase 12 = trick-the-server: 24 sender trust verdicts, no-nonce wire format
  ([cmd varint][sig 32B][sessionID u32][payload]), 18 ranked tricks.
  Ranked survivors: **#1 → #3/#18 → #6/#19/#20 → #4 → #7 → #23 → #14 → #25 → #26-#29**.
  Trick list (phase12 S5): sell/buy number=999999, list itemQuantity, bid=1,
  buyout/cancel replay, identity substitution, ability-id swap, currency/quest/
  daily/craft replay, IAP amount+txId, voucher replay.
- **Key facts:** client is a pass-through (no dedup anywhere); WBaP drain is an
  unguarded straight-line burst; HashSign = HMACSHA256(fmt, m_sessionID, cmd) —
  session-derived key, frida-extractable; IAP 19001 has no local transactionId
  dedup; Full NetworkCommandType enum in assets/network_commands.txt; 31,293 item
  templates in assets/item_templates.json + text.db.
- **Tooling:** 15 RE skills in ~/.claude/skills; ghidra-mcp v7.2.0 + rea MCP
  registered (restart to load); frida-il2cpp-bridge, UnityPy, frida-mcp installed;
  frida/ch_trace.js ready for device work.
- **Cpp2IL:** latest release (2022.0.7) supports metadata v24–29 only; target is
  v39 → unusable. Replaced by stripesvr/il2cpp-metadata-decryptor (v0.1.0,
  C:\Users\PC\Desktop\X\decryptor\MetadataDecryptor.exe, GUI running PID 29328).

## Next action
1. Decryptor GUI (PID 29328): run **C# extraction** (dump.cs + DummyDll) and
   **Method bodies** (Code\<Ns>\<Class>.cs) on base.apk. Decrypt-only already done
   (byte-identical to probe metadata, sha d18416ed…). Output →
   `Desktop\Decrypted Metadata\base\`. Bodies ~30–60 min (86.7 MB .so).
2. When dump.cs + Code\ land: cross-check the 24 candidates against real C#
   (priority: CH_TradeNetworkHandler, UI_MailOpen/CPlayerMail, AuctionHouse
   senders, InAppPurchaseManager/ConsumeAsync, CGame pickup, clan-bank,
   special-offers), append to phase-8 report, commit/push.
3. Device work (when a phone is available): `frida -U -f com.onethumbmobile.celticheroes
   -l frida/ch_trace.js` — grabs session key + traces senders/replies; then run
   dupe_test_script.md tests 1–10.
4. Optional: decompile the 12 un-decompiled guard sites listed in phase-8 S5.

## Repo layout reminders
- Local clone: `C:\Users\PC\Desktop\X\repo` (origin qaszxwer/celtic-heroes-x-re).
- Artifacts live in `C:\Users\PC\Desktop\X\` (ghidra-out*, assets/, rea_pass/, java/,
  cpp2il/, decryptor/, frida/, tools/). Commit selectively — assets/raw/libil2cpp.so
  (86 MB), catalog.bin, java dex are NOT committed.
- Ghidra project: `Desktop\X\ghidra-proj` (1.9 GB, not committed).
- pyghidra recipe: tools/decomp_all3.py / decomp_b21.py (exact-range createFunction,
  JAVA_TOOL_OPTIONS=-Xmx3072m, one process per batch).
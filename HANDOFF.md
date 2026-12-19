# HANDOFF — state at end of 2026-12-19 session

## Where things stand
- **Phases 1–7 complete.** 247 Ghidra-decompiled bodies (ghidra-out4..21), all 15
  NetworkHandler classes covered, 17 dupe candidates ranked (reports/dupe_analysis
  _report{,_phase3..7}.md), test script with 10 races (dupe_test_script.md).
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

## Next action (in progress when context ran out)
1. Decryptor GUI: drag `C:\Users\PC\Desktop\X\base.apk` again, run **C# extraction**
   (dump.cs + DummyDll) and **Method bodies** (Code\<Ns>\<Class>.cs). Decrypt-only
   already done — output byte-identical to probe/global-metadata.dat (sha d18416ed…),
   so metadata was NOT encrypted; only the two extra modes matter. Output →
   `Desktop\Decrypted Metadata\base\`. Bodies ~30–60 min (86.7 MB .so).
2. When dump.cs + Code\ land: cross-check the 17 candidates against real C#
   (esp. CH_TradeNetworkHandler, DailyReward, GUIMagicBox/ItemShop chest path,
   ProcessIapConfirmation), then write phase 8 report + commit/push.
3. Device work (when a phone is available): `frida -U -f com.onethumbmobile.celticheroes
   -l frida/ch_trace.js` — grabs session key + traces senders/replies; then run
   dupe_test_script.md tests 1–10.

## Repo layout reminders
- Local clone: `C:\Users\PC\Desktop\X\repo` (origin qaszxwer/celtic-heroes-x-re).
- Artifacts live in `C:\Users\PC\Desktop\X\` (ghidra-out*, assets/, rea_pass/, java/,
  cpp2il/, decryptor/, frida/, tools/). Commit selectively — assets/raw/libil2cpp.so
  (86 MB), catalog.bin, java dex are NOT committed.
- Ghidra project: `Desktop\X\ghidra-proj` (1.9 GB, not committed).
- pyghidra recipe: tools/decomp_all3.py / decomp_b21.py (exact-range createFunction,
  JAVA_TOOL_OPTIONS=-Xmx3072m, one process per batch).
# Phase 5 — missing-parts chase: voucher system, coroutine queue, map completeness

**Date:** 2026-12-17
**Scope:** closed the two phase-4 unknowns (voucher handler, `WaitForBalanceAndProcess` queue) and diffed the RVA map against the full stub set.

## 1. Map completeness (the "missing parts" question)
- `il2cpp.cs` stubs: **96,739** methods; `rva_map.json`: **76,586** → 20,153 absent.
- The absent ones are overwhelmingly **property accessors / getters / compiler-generated noise**, not network logic.
- The NetworkManager coroutine class `_WaitForBalanceAndProcess_d__219`: **265 methods, 263 mapped** (the 2 missing are trivial `IEnumerator.Current` getters). For the item-moving surface the map is effectively complete.

## 2. Voucher system — attribution noise, not a dead end
The mapped `VoucherComm` / `VoucherSystem` methods are **string utilities, not voucher logic**:
- `CodeSuccesfullyReedemed` (0x24123DC) = UTF-16 copy loop (BOM 0xFEFF, surrogate checks).
- `VoucherReceiveMessage` (0x2412310), `SuccesfullyReedemedCode` (0x2410D24) = UTF-8 decoders (BOM 0xEFBBBF, continuation-byte validation).
- `InitVoucherMessage` (0x2411A8C) = `return 0`.
- `MoveNext` of the NM coroutine (0x23D72B8) = thunk to the shared iterator runner `FUN_0234C1B8`.

Il2CppInspectorRedux misattributed addresses for these classes (same collapse pattern as `_WaitThenRemoveReconnectingScreen_d__397` in phase 1). The real voucher send/apply lives at unmapped addresses or is inlined. **Voucher dupe candidate (cmd 0x4276, phase 1) still stands on command-ID evidence**; its client body is not at the mapped address. `VoucherCampaign.usesPerAccount` / `TotalUsagesOfAVoucher` fields confirm usage tracking is server-side.

## 3. Coroutine queue
`WaitForBalanceAndProcess(buffer, processor)` buffers the triggering message and drains after balance load; the state machine is 263 `_b__` lambdas. Double-processing would be a state bug not visible without tracing all 263 — left as a bounded unknown. The phase-1 reconnect-resync candidate (#7) remains the practical test.

## Verdict
No new dupe surface found in the chase; the map is complete for network classes, and the voucher gap is a tooling artifact, not missing client logic. Client RE is exhausted: **183 functions decompiled** (out4–out16), client is a pass-through, server validation decides.
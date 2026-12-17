# Findings: the 13 "NOFUNC" thunks and their callees (ghidra-out9 / ghidra-out10)

**Date:** 2026-12-17 (continuation of 2026-12-13 session)
**Question left open:** the 13 force-created thunks in `ghidra-out9` decompiled mostly into calls at unnamed IL2CPP runtime helpers ("symbolization stops there"). Are there hidden game bodies behind them?

## Answer: no. All 13 are runtime/cleanup/dispatch stubs.

Decompiled the 10 distinct unnamed callees plus their callees (BFS depth 2, 40 functions total → `decompiled/ghidra-out10/`, driver `tools/decomp_callees.py`).

### Helper identities (from bodies, not symbols — libil2cpp.so is stripped past the runtime preamble)
| Addr | Identity | Evidence |
|---|---|---|
| 0x0243C3CC | `_Unwind_Resume` | prints `"libunwind: %s - %s\n","_Unwind_Resume","_Unwind_Resume() can't return"` then `abort()` |
| 0x0241AA04 | exception catch handler | calls locale-restore + `_Unwind_Resume`; comment ties it to try @ 0x0241A7F4 |
| 0x0241C2A0 / 0x02413CAC | `uselocale` restore / `freelocale` cleanup | literal libc calls |
| 0x0234B970 | type-check + throw | vtable+0x40 (GetType) → build exception → no-return throw |
| 0x03EB18B8 | key-compare + throw | compares two objects via hash/equality helper, throws on mismatch path |
| 0x02388DE8 | type/flag check | bit tests at +0x135>>0xc, +0x2a == 0x1E/0x13, pointer-chain deref |
| 0x02385174 | atomic/CAS-style helper | `DataMemoryBarrier(2,3)` around compare-exchange loop |
| 0x049E868C | generic virtual-dispatch stub | one-time type-init guards (`DAT_053D4CB5`, `DAT_053D1AF9`), interface-table walk, indirect call |
| 0x033F7F54 | tiny flag clearer | clears byte +0x52 if byte +0x51 set |

### Thunk bodies (ghidra-out9)
- `PickupObject` (0x02458D54): pure tail call to the generic dispatch stub 0x049E868C — the real body is resolved virtually at runtime.
- `initiateTrade`, `ProcessMailMessage`, `SendReturnMail`, `SendTakeAttachmentsFromAllMails`: trivial `operator_delete` cleanup blocks.
- `requestBuyItemShopItem` (0x0241A9F0): actually the **catch handler** of the try block at 0x0241A7F4 (locale restore + `_Unwind_Resume`), not the method body.
- `BankUI_MoveItem` (0x024886FC): sets two UI bools (+0x3C1, +0xD4) and calls the flag-clearer — UI state only; the network send is `sendBankMessage` (0x026CB720, already decompiled in ghidra-out7/8).

## Conclusion for the dupe analysis
The dupe report's note "symbolization stops at unnamed runtime helpers" is **expected, not a gap**: those addresses are IL2CPP thunks, exception-cleanup blocks, and dispatch stubs. All meaningful game logic for the 8 ranked candidates lives in the already-symbolized senders and handlers (ghidra-out7/8: 57+59 functions). No hidden item-moving logic was found behind the thunks.

## Artifacts
- `decompiled/ghidra-out10/` — 40 helper bodies (10 seeds + callees, depth ≤ 2)
- `tools/decomp_callees.py` — BFS decompiler driver (pyghidra 3.2, Ghidra 12.2, `-Xmx3072m`)
- Helper-name cross-check: dynamic-symbol scan of `probe/libil2cpp.so` shows 1,736 exported FUNC syms, all below 0x0233B3FC+0x1EC — every seed lies in the stripped `il2cpp` section, so identities above are body-derived (observed), not symbol-derived.
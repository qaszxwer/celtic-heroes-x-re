# Dupe hunt phase 3 — reply processors, dispatch, inventory mutation (Desktop\X)

**Date:** 2026-12-17
**Scope:** 67 new functions decompiled at exact stub ranges (`ghidra-out11/12/13`, driver `tools/decomp_all2.py`): all NetworkManager item reply processors, trade/AH/IAP senders, dispatch (`HandleMessage`, `update`, `WaitForBalanceAndProcess`), spawn trio, and client inventory mutation (`addToInventory`, `ChangeInventory`, `ProcessInventoryMove` x3).

## Toolchain note (matters for future passes)
Ghidra's saved analysis had **merged adjacent IL2CPP methods** into single functions, and pyghidra here does **not persist** program changes on close. `CreateFunctionCmd` refuses to split a covered address. Working recipe (`tools/decomp_all2.py`): parse exact method ranges from `dump2/cs/il2cpp.cs` stubs, delete every function overlapping the range, `fm.createFunction(name, addr, AddressSet(lo, hi-1), ANALYSIS)`, decompile — all in one process. 67/67 succeeded.

## New findings

### 1. Every NM reply processor appends unconditionally — no dedup anywhere
`processBankMessageReply` (0x26BF004) is the cleanest example: it takes the reply item and appends it to the list at `obj+0x28` with **no identity check, no in-flight flag, no spawn/id dedup**:
```c
lVar2 = *(long *)(unaff_x19 + 0x28);      // List<CItem>
*(int *)(lVar2 + 0x1c) += 1;              // _size++
*(uint *)(lVar2 + 0x18) = uVar1 + 1;      // _version++
*puVar4 = unaff_x22;                      // append item — unconditional
```
The same shape (List append + message build via `FUN_02704c64/FUN_02700b24/FUN_026e3c5c`) appears in `processPickupItemReply`, `processItemSwapReply`, `processEquipItemReply`, `processDeleteItemReply`, `processUseItemReply`, `processInventoryUpdate`, `processItemSpawns/Despawn/Respawn`, `ProcessIapConfirmation`. **None of them dedup.** A duplicated or replayed reply therefore double-applies on the client list.

### 2. `addToInventory` is a spinlock wrapper — a global inventory lock exists
0x23BC12C (176 bytes) is purely: `FUN_0243bf30` trylock on `DAT_055F0FB0`, then adaptive spin (`sched_yield` x12, then `nanosleep` 1<<n up to 24 iterations) until acquired. So client inventory mutation is serialized by one global lock — dupes via `addToInventory` need lock evasion or reentrancy, not just speed. The senders (phase 1 report) do **not** visibly hold this lock across send.

### 3. `ChangeInventory` = wholesale inventory replacement
0x23BC544: `memset(buf, 0, 0x408)`, pointer swap into `*unaff_x22`, then `DAT_053DEAF0 += count * 0x10`. This is the resync path (login / `readInventory`): the inventory block is cleared and rebuilt. Any queued/pending item action applied **after** the replacement re-adds items on top of the fresh state — the phase-1 reconnect-resync candidate, now with the mechanism.

### 4. Dispatch is not in `HandleMessage`
`HandleMessage` (0x26B4364) builds outgoing messages (codes 0x71, 0x22) and appends to lists — it is a sender/helper, not the router. Routing lives in Mirror's `processor` callback (`NetworkManager.processor`, field 0x28 of the NetClient wrapper) and the `WaitForBalanceAndProcess` coroutine (0x26B86D4, 31 KB body — the large state machine that buffers messages while the balance downloads). The buffered-queue double-process candidate (phase 1 #7) remains open; its queue lives in the coroutine state, not a visible field.

### 5. Spawn trio shares one builder
`processItemSpawns/Despawn/Respawn` (0x26BB514/5D4/6B8) are near-identical builders; `processItemDespawn` sets `*(unaff_x19+0x53B) = 1` (a state flag) then builds. Pickup dedup would have to be server-side; the client reply handler (#1) does not check spawn ids.

## Verdict vs phase 1
Phase 1's ranked races stand. Phase 3 adds: the client apply side has **no dedup at all** (so any server-side double-apply or client double-process surfaces as doubled items), the global spinlock narrows where a pure-speed dupe can hit (senders, not addToInventory), and `ChangeInventory` confirms the resync-overwrite mechanism for the reconnect candidate.

## Artifacts
- `ghidra-out11/` (34), `ghidra-out12/` (20), `ghidra-out13/` (13) — exact-range decompiles
- `tools/decomp_all2.py` — the working exact-range recipe; `tools/split_spans.py`, `decomp_batch11-13.py` superseded
- Stub ranges source: `dump2/cs/il2cpp.cs`
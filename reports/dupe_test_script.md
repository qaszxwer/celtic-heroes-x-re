# Dupe / Glitch Test Script — Celtic Heroes Mobile (Desktop\X build)

Static RE found no client-side dedup or in-flight lock on the item-moving paths, so a server-side race would show up as doubled counts with nothing masking it. These tests confirm or kill the top candidates. Run on a live server with two accounts (or one account + a friend) and a calculator/notebook for counts.

## Before you start
- Pick a **stackable** item (potions, arrows, mats) — dupes show on stack counts, not uniques.
- Record baseline: inventory count, bank count, coins, mail count. Screenshot each.
- Note the client build = Desktop\X split set (Unity 6000.3.x, IL2CPP). Messages are HMAC-SHA256 signed per command, but these tests need **no replay** — pure timing.

---

## Test 1 — TRADE WINDOW RACE (top candidate)
**Why:** `sendTradeItem` sends a client-chosen `quantity` + `server_id`; ready/complete handshake is async both ways; `HW_TRADE_TIME_OUT = 15f`; no client lock flag exists.

**Steps:**
1. A and B start a trade. Both put a stackable in the trade window.
2. A spams **adding** the same stackable to the trade slot (multiple SelfUpdateTradeSlot, cmd 4) as fast as possible.
3. Within the 15 s window, **both** hit Ready (SelfToggleTradeReadyButton=6 / OtherToggle=7) then Confirm (TradeComplete=8 / ClientAcceptTrade=9) near-simultaneously.
4. Repeat 10–15× with different stackables.

**Compare:** after trade completes, A's and B's inventory counts for the traded stackable.
**Dupe if:** either side ends with more than baseline + received, or the same stack appears in both inventories.
**Kill if:** counts always reconcile exactly.

---

## Test 2 — BANK TRANSFER RACE
**Why:** `sendBankMessage` (0x26CB720) takes client `quantity`/`inventory_id`/direction flags + clan flag; guard strings are client-side only; no double-send lock.

**Steps:**
1. Stand at a bank. Put a stackable in inventory.
2. **Rapid double-tap** deposit (or withdraw) — fire two BankingMessage (18006/18007) before the InventoryUpdate (15003) resync lands. On weak connection / during zoning this is easier.
3. Also try: start a transfer, then background the app or toggle connectivity mid-flight, reconnect.
4. Repeat 10×.

**Compare:** bank count + inventory count vs baseline.
**Dupe if:** bank and inventory together exceed baseline (created from nothing), or a withdraw double-credits inventory.
**Kill if:** always reconciles.

---

## Test 3 — MAIL ATTACHMENTS
**Why:** `SentTakeAttachmentsFromMail` / `SendTakeAttachmentsFromAllMails` / `SendReturnMail` are separate senders, no shared lock.

**Steps:**
1. Mail a stackable to yourself (or a second account).
2. Hit **TakeAttachments** (MMT_TakeAttachments=9) and **Return** (MMT_ReturnMessage=8) in the same tick — or double-tap "take all".
3. Repeat 10×.

**Compare:** inventory + mail attachment count.
**Dupe if:** attachment exists in inventory AND is returned/kept twice.
**Kill if:** reconciles.

---

## Test 4 — GROUND PICKUP RACE
**Why:** `CGame.PickupObject` → PickupItem (13015) → `processPickupItemReply`; server drives ItemSpawns/Despawn/Respawn (15009-15011); reply handler has no spawn-id dedup.

**Steps:**
1. Kill a mob that drops a stackable. Two players (or double-tap) on the same drop before Despawn arrives.
2. Repeat 10×.

**Compare:** loot received vs kills.
**Dupe if:** one drop yields the stack twice.
**Kill if:** server dedups by spawn id (one pickup per drop).

---

## Test 5 — USE-ITEM / CONSUMABLE
**Why:** `requestUseItem` (0x26CB650) → UseItem (15012); `m_remainingCharges` desync possible.

**Steps:** fast double-use of a stackable consumable/chest before the reply decrements. Repeat 10×.
**Compare:** count vs effects applied. **Dupe if:** count drops by 1 but effect fires twice (or charges desync).

---

## Test 6 — AH CANCEL + BUYOUT
**Why:** `SendCancelListingMessage` / `SendBuyOutMessage` / `SendPlaceBidMessage` separate senders.

**Steps:** list a stackable; from a second account fire **cancel** and **buyout** (or two bids) simultaneously. Repeat 10×.
**Compare:** seller inventory + buyer inventory + coins. **Dupe if:** item returned AND sold, or coins double.

---

## Logging what to record (per trial)
| Trial | Item | Baseline | After | Delta | Dupe? | Notes (connection, zoning) |
|---|---|---|---|---|---|---|

## Interpretation
- Any **Delta > expected** on a stackable = confirmed dupe; note the exact trigger (which two actions, timing).
- If all six reconcile across 10× each, the server validates quantities/dedups by id and the client-trust findings are cosmetic — no exploitable dupe in this build.
- Strongest expected hit: **Test 1** and **Test 2** (client-chosen quantity, no lock, async handshake).
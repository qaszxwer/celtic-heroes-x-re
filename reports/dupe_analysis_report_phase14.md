# Dupe Glitch Analysis — Phase 14 (2026-12-23): LIVE WIRE CAPTURE (LDPlayer x86_64)

Delta against Phase 13. Static work was exhausted; this phase moved to live
traffic on LDPlayer 9 (x86_64, Houdini) — no ARM64 device, no Frida libil2cpp
hooks needed. All captures in `captures/` (cap2/cap3/cap4.pcap, pulled from
`/sdcard/` via root tcpdump).

## S1 — Server + transport (proven live)

- Game server: **34.121.78.192:21008** UDP (507 pkts in 60s, cap2).
- **Payloads are plaintext — no SRP/XTEA encryption** (test-script Option 2
  gate passed). Proof: first packet contains ASCII `Chat`; login packet
  contains `lion902`, hex token `306A8F...`, `Redmi23078RKD5C,1,AndroidOS9/API-28...`.
- Lidgren framing: 5-byte header `[flags/type][seq u16 LE][msgId u16 LE]`,
  then cmd varint, then (post-login) 32B HMAC sig + sessionID u32 LE, then
  payload varints. SessionID observed: `0x1138ac94` (bytes `94 ac 38 11`).
  Pre-login packets (cmd 10001) have no sig/sessionID, as Phase 12 predicted.

## S2 — Buy/Sell packets decoded live (cap4)

Buy 18004 (64B): `43 52 00 d8 01` + cmd `d4 8c 01` + 32B sig +
sessionID `94ac3811` + varints **`[536 npc_id][200 shop_id][43896 templateID]
[2 number]`** + trailing `[8][43896][120290][126368][330]`.
Sell 18005 (68B): same header/sig/session + varints
**`[536][200][43896][184960104 serverID][2 number]`** + same trailing 5.

Confirms Phase 13 field order byte-for-byte. Trailing fields are identical
in both packets (server-state echo, not client-controlled). `number` is a
single varint byte when small (`02`); 999999 encodes as `bf 82 3d` (+2B).
Header has no length field — rebuilding a longer packet needs no header fix.

## S3 — Tamper attempts (all on PID 4959, game `com.onethumbmobile.celticheroes`)

1. **Frida `sendto`/`send`/`sendmsg`/`sendmmsg`/`writev` hooks** on libc.so
   (`frida/wire_tamper.js`, `watch_send*.js`, `watch_dist.js`): keepalives
   (`sendto len=16`) fire, but **no >20B packet ever appears** in any socket
   call across 4 buys (gold 94192 -> 94182 -> 94172 -> 94152 -> 94132,
   each -10, toast "You have purchased a Postage Stamp for 10 gold.").
   Buy packets bypass libc.so — Houdini translated ARM libc path, or
   `__sendto` internal. `writev` catches only the chat toast.
2. **UDP proxy + iptables DNAT/REDIRECT** (`proxy.go`, Go, amd64 static):
   nat OUTPUT/PREROUTING chains see 0-2 packets total while mangle OUTPUT
   sees thousands — LDPlayer kernel bypasses nat OUTPUT for local packets.
   DNAT/REDIRECT to 127.0.0.1:21009 never captured a packet.
3. **MARK + ip rule local route** (current, untested with a buy):
   mangle OUTPUT MARK 0x1234 works (2890K pkts). `ip rule priority 100
   fwmark 0x1234 lookup 100` + `ip route add local 34.121.78.192/32 dev lo
   table 100` verified with `ip route get ... mark 0x1234` -> `local dev lo`.
   Proxy rebuilt to bind 0.0.0.0:21008 (PID 7678, log `proxy4.log`) — but
   **no debug packets arrived in 15s idle**; user then reported being
   **kicked from the server** (connection likely broken by the local route
   or the two proxies fighting). State at handoff: proxy running, DNAT
   rule still present, game relaunched by user.

## S4 — Environment (rebuilt 2026-12-23, all deleted after phase, rebuild from scratch)

- LDPlayer 9 at `C:\LDPlayer\LDPlayer9` — `dnplayer.exe` via PowerShell
  `Start-Process`; boots in ~15s, game pre-installed, `su` root, adb
  `emulator-5554`, x86_64.
- Frida: uv venv `X/.venv-hunt` (py3.12) + frida-tools 17.32.1;
  `frida-server-x86_64` pushed to `/data/local/tmp/`, start with
  `su -c 'nohup /data/local/tmp/frida-server-x86_64 >/dev/null 2>&1 &'`.
  Game PID 4959 (frida-ps also lists stale 5286 "Celtic Heroes" — use 4959).
  Detach frida via PowerShell `Start-Process ... -RedirectStandardOutput`
  (Hermes terminal `background=true` param is unreliable in this shell).
- Android Studio/SDK/AVDs/QEMU 11.1.94 all tested and **deleted** — arm64
  AVD panics on QEMU2; qemu-system-aarch64 direct boot needs the
  MARK/local-route trick too. See `arm64vm` notes in HANDOFF history.
- tcpdump: `su -c 'tcpdump -i any -nn -w /sdcard/cap.pcap "udp and host
  34.121.78.192" &'`, pull with `adb pull`. Parser: `tools/parse_cap.py`
  (linktype 113 SLL), `tools/find_cmds.py`, `tools/dump_game_flow.py`,
  `tools/decode_buy_sell.py`.

## S5 — Next action (pick up here)

1. Verify game is back in-world after relaunch; note gold baseline.
2. One buy with proxy4 (MARK/local route, proxy bound 21008). If
   `proxy4.log` shows `[proxy] pkt` debug lines -> tamper logic is live;
   a `[proxy] FIRST BUY ... orig_number=1 -> 999999` line = wire proof.
   If still no packets, kill both proxies, restore `ip rule del priority
   100`, and fall back to Frida `Interceptor.attach` on ARM `lib/arm64/libc.so`
   `sendto` symbol via `Process.findModuleByName` scan of `/proc/<pid>/maps`
   (translated segments are r--p only — use the host `__sendto` address
   from `dbg_syms.js` output if it appears, or hook `socket`/`__socketcall`).
3. If tamper fires: gold delta = 999999 x 10 (dupe confirmed) vs 1 x 10
   (server re-derives from inventory). One-shot only — do not re-fire.
4. If proxy wins: also test sell `number=999999` (same code path) and
   trade `quantity` (cmd 17013, sub-op 4 first field).

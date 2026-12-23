// UDP proxy: listen 127.0.0.1:21009, forward to 34.121.78.192:21008.
// Client->server: if cmd 18004/18005, replace number varint with 999999 (one-shot).
// Server->client: pass through to the stored client addr.
package main

import (
	"fmt"
	"net"
	"sync"
)

const (
	serverAddr = "34.121.78.192:21008"
	fake       = 999999
)

var (
	mu         sync.Mutex
	clientAddr *net.UDPAddr
	once       sync.Once
)

func readVarint(b []byte, i int) (uint64, int, bool) {
	var v uint64
	shift := uint(0)
	for i < len(b) {
		x := b[i]
		i++
		v |= uint64(x&0x7F) << shift
		if x&0x80 == 0 {
			return v, i, true
		}
		shift += 7
	}
	return 0, i, false
}

func encVarint(n uint64) []byte {
	out := []byte{}
	for {
		b := byte(n & 0x7F)
		n >>= 7
		if n != 0 {
			out = append(out, b|0x80)
		} else {
			out = append(out, b)
			return out
		}
	}
}

func tamper(pkt []byte) []byte {
	if len(pkt) <= 8 || pkt[0] != 0x43 {
		return pkt
	}
	cmd, ci, ok := readVarint(pkt, 5)
	if !ok || (cmd != 18004 && cmd != 18005) {
		return pkt
	}
	i := ci + 32 + 4
	nfields := 3
	if cmd == 18005 {
		nfields = 4
	}
	fields := []uint64{}
	for k := 0; k < nfields; k++ {
		v, ni, ok := readVarint(pkt, i)
		if !ok {
			return pkt
		}
		fields = append(fields, v)
		i = ni
	}
	orig, ni, ok := readVarint(pkt, i)
	if !ok {
		return pkt
	}
	nb := encVarint(fake)
	out := make([]byte, 0, len(pkt)+len(nb)-(ni-i))
	out = append(out, pkt[:i]...)
	out = append(out, nb...)
	out = append(out, pkt[ni:]...)
	once.Do(func() {
		fmt.Printf("[proxy] FIRST %s npc=%d shop=%d template=%d orig_number=%d -> %d (len %d -> %d)\n",
			map[uint64]string{18004: "BUY", 18005: "SELL"}[cmd], fields[0], fields[1], fields[2], orig, fake, len(pkt), len(out))
	})
	return out
}

func main() {
	server, err := net.ResolveUDPAddr("udp", serverAddr)
	if err != nil {
		panic(err)
	}
	ln, err := net.ListenUDP("udp", &net.UDPAddr{IP: net.ParseIP("0.0.0.0"), Port: 21008})
	if err != nil {
		panic(err)
	}
	srv, err := net.DialUDP("udp", nil, server)
	if err != nil {
		panic(err)
	}
	fmt.Println("[proxy] listening 0.0.0.0:21008 ->", serverAddr)

	go func() {
		buf := make([]byte, 65535)
		for {
			n, err := srv.Read(buf)
			if err != nil {
				fmt.Println("[proxy] srv read err:", err)
				return
			}
			mu.Lock()
			cli := clientAddr
			mu.Unlock()
			if cli != nil {
				ln.WriteToUDP(buf[:n], cli)
			}
		}
	}()

	buf := make([]byte, 65535)
	dbg := 0
	for {
		n, src, err := ln.ReadFromUDP(buf)
		if err != nil {
			fmt.Println("[proxy] read err:", err)
			continue
		}
		if dbg < 5 {
			dbg++
			fmt.Printf("[proxy] pkt %d from %v len=%d hex=%x\n", dbg, src, n, buf[:min(n, 48)])
		}
		mu.Lock()
		clientAddr = src
		mu.Unlock()
		srv.Write(tamper(append([]byte(nil), buf[:n]...)))
	}
}

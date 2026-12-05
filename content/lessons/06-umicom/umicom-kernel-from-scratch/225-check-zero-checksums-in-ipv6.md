<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/225-check-zero-checksums-in-ipv6.md

PURPOSE:
Find and interpret zero checksum fields in local UDP, TCP and ICMPv6 fixtures.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check zero checksums in IPv6

A checksum helps the reader detect changes in the bytes it receives. A checksum can calculate to zero. In these Kernel examples, UDP, ICMPv6 echo and TCP handle that result in different ways.

## 1. Find the two checksum bytes

Open `tests/network_packet/udp6_icmp6_write_tests.c` and find the `zero-checksums` case. In `tests/network_packet/tcp6_write_tests.c`, look for `checksum-zero`. Each case checks two bytes inside a frame in memory.

~~~text
Protocol      Checksum offsets     Bytes when the computed checksum is zero
ICMPv6 echo        56–57           00 00
UDP                60–61           ff ff
TCP                70–71           00 00
~~~

In this UDP profile the reader requires a checksum on the wire. The writer therefore records a computed zero as `ff ff`. The TCP and echo readers accept `00 00` when the rest of the bytes make it a valid checksum.

## 2. See what the checksum covers

The test helper prepares a pseudo-header, a short group of bytes built from fields in the IPv6 header. It then sums those bytes and the upper-layer message as two-byte words.

~~~text
First 32 bytes   Source address and destination address
Next 4 bytes     Upper-layer message length
Next 4 bytes     Three zeros, then the protocol number
Remaining bytes  Upper-layer header and data
~~~

When there is one byte left over, the sum pairs it with a zero. This last zero exists only for the calculation. The test checks that after carries are folded back into sixteen bits, the sum including the recorded checksum is `ffff`.

## 3. Run the two zero-checksum cases

If the hosted packet tests are already built, run this from the Kernel folder. It selects the UDP and echo case and the separate TCP case.

~~~text
ctest --test-dir build/host-network-packet --output-on-failure --no-tests=error -R "kernel[.]network_(ipv6_short_write[.]zero-checksums|tcp6_write[.]checksum-zero)$"
~~~

Expect two tests. In the UDP case the test also writes `00 00` in place of `ff ff`. The sum still folds to `ffff`, but the UDP reader refuses the wire value. If the check fails, look first for the exact pair of bytes the test reports.

**Recap.** Check the protocol's rule for encoding a zero checksum as well as the arithmetic used to verify it.

[Previous · Read an IPv6 frame length](224-read-an-ipv6-frame-length.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/225-check-zero-checksums-in-ipv6.html)

[Next · Follow one reset through two closes](226-follow-one-reset-through-two-closes.md)

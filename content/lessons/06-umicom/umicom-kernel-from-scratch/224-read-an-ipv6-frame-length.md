<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/224-read-an-ipv6-frame-length.md

PURPOSE:
Read exact IPv6 transport lengths from local Kernel frame fixtures.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read an IPv6 frame length

A byte offset tells you where a field starts, counting from zero. In the following exercise, you will use offsets to find the length of a UDP message in a byte array from the Kernel tests. Open `tests/network_packet/udp6_icmp6_write_tests.c` in your editor and look for `expectedUdp`.

## 1. Find the start of each header

The array holds an Ethernet frame. The first fourteen bytes are the Ethernet header. The next forty bytes are the fixed IPv6 header. In this fixture the UDP header starts immediately after IPv6.

~~~text
Frame offsets     What you are looking at
00 through 13     Ethernet header
14 through 53     IPv6 header
54 through 61     UDP header
62 through 64     Three bytes of message data
~~~

The numbers in this diagram are decimal. To find byte 14 in the C array, count fourteen elements from the first element at byte 0. The first byte of the IPv6 header is `0x62`. Its high four bits hold the number 6.

## 2. Compare the two length fields

Read the two bytes at offsets 18 and 19. Then read the two bytes at offsets 58 and 59. Each field puts the high byte first.

~~~text
Offset    Hex bytes    Decimal    Field
18–19     00 0b         11        IPv6 payload length
58–59     00 0b         11        UDP datagram length
~~~

Both lengths are eleven because this fixture has eight bytes of UDP header and three bytes of message data. The entire frame array has sixty-five bytes. It also includes the Ethernet and IPv6 headers.

## 3. Check the other two arrays

In the same file, find `expectedEcho`. Then open `tests/network_packet/tcp6_write_tests.c` and find `golden`. Use the IPv6 length and next-header bytes to tell them apart.

~~~text
Fixture          Next header     IPv6 payload calculation      Frame bytes
UDP                   17         8-byte header + 3 data          65
ICMPv6 echo           58         8-byte header + 5 data          67
TCP                    6         20-byte header + 5 data         79
~~~

These offsets apply to the arrays in this lesson. An IPv6 packet with extension headers needs additional parsing to find its upper-layer message.

**Recap.** Use the IPv6 payload length to count what follows the fixed IPv6 header. In the UDP fixture, compare that count with the datagram length in the UDP header.

[Previous · Check endpoint publication after refusal](223-check-endpoint-publication-after-refusal.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/224-read-an-ipv6-frame-length.html) · [Next · Check zero checksums in IPv6](225-check-zero-checksums-in-ipv6.md)

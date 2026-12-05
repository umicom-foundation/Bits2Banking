<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/242-read-the-last-tcp-handshake-ack.md

PURPOSE:
   Trace the TCP handshake and the first request bytes in the RV64 lab.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the last TCP handshake ACK

A TCP sequence number tells the receiver where a byte belongs. Each side needs to know where the other side's stream begins. The exchange that establishes those starting positions is the **handshake**.

## 1. Read the opening exchange

Open your Umicom Kernel checkout in a terminal. The RV64 lab uses a test client called the initiator and a server called the responder. Read the lab source from PowerShell.

~~~powershell
Get-Content .\platform\qemu-riscv64\network_tcp6_fixture.c
~~~

In Bash, open the same file.

~~~bash
cat platform/qemu-riscv64/network_tcp6_fixture.c
~~~

Find `initiatorSequence` and `responderSequence`. The lab gives them fixed values so you can follow every step.

~~~text
Initiator                                Responder
SYN      seq 1000  -------------------->
                  <--------------------  SYN+ACK  seq 2000  ack 1001
ACK      seq 1001  ack 2001  ----------->
~~~

The SYN uses one sequence position. That is why the initiator's first application byte starts at 1001. An acknowledgment number points to the next sequence position the receiver needs.

## 2. Find the request line on the ACK

Look for `httpStart` and the first `Send` that uses it. The normal initiator includes that request line with the final ACK. The Kernel first checks the two sequence positions. It then copies the request bytes into the new socket's receive queue so the server can read them.

## 3. Read the expected opening replay

In the lab, the initiator waits for a second copy of SYN+ACK before it sends the final ACK. Both replies use the same sequence positions. This is the expected console line.

~~~text
virtio-net.http6-opening-replay=checked
~~~

Once that line appears, the initiator can send its request line. The next lesson follows the byte positions after that point.

[Previous · Recognise a TCP peer reset](241-recognise-a-tcp-peer-reset.md) · [Course contents](index.md) · [Next · Find the first missing TCP byte](243-find-the-first-missing-tcp-byte.md)

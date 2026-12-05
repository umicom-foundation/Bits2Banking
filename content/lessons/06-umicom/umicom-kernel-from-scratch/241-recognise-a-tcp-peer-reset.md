<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/241-recognise-a-tcp-peer-reset.md

PURPOSE:
   Distinguish an orderly end of input from a peer-aborted connection.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise a TCP peer reset

A FIN tells the other side that there are no more bytes to send. A reset, shown as RST in TCP, ends a connection abruptly. A program waiting for a socket read needs to tell the difference before it acts on the reply.

## 1. Read the two outcomes

Open the socket's register contract in your Umicom Kernel checkout.

~~~powershell
Get-Content .\include\umicom\kernel\tcp6_socket_abi.h
~~~

Use the same path from Bash.

~~~bash
cat include/umicom/kernel/tcp6_socket_abi.h
~~~

Find `UMICOM_TCP6_EOF` and `UMICOM_TCP6_PEER_RESET`. The Kernel returns the status in `a0`. On a successful read it returns the byte count in `a1`. A reset returns zero in `a1`.

~~~text
Read result              What it means
OK with a byte count     Use the bytes the Kernel copied.
EOF                      The peer finished and the buffer is empty.
PEER_RESET               The peer aborted. This call returned no data.
~~~

## 2. Decide what to do with partial input

Suppose a client sent the first line of a request and then sent a FIN. The server can still send a reply, so the native handler gives it a short `400 Bad Request` response.

If the client resets the connection during the same partial request, the Kernel drops the remaining queued bytes. The server stops that exchange. Check the status before looking at the output buffer so that bytes left there by an earlier read do not become part of a new message.

## 3. Follow the result in the Kernel

Find `UMICOM_TCP6_PEER_RESET` in `kernel/user_tcp6.c`. The status comes from the socket owner and is translated before the task resumes. The socket handler verifies the configured peer and the receive position before it accepts a reset for this fixed-peer lab.

[Previous · Finish one side of a TCP connection](240-finish-one-side-of-a-tcp-connection.md) · [Course contents](index.md)

[Next · Read the last TCP handshake ACK](242-read-the-last-tcp-handshake-ack.md)

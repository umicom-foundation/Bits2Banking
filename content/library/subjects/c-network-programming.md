<!--
Umicom Bits2Banking
File: content/library/subjects/c-network-programming.md

PURPOSE:
C network programming tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# C network programming tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A stream delivers bytes in order. It can deliver one request in several reads. Keeping the unfinished bytes lets the receiver assemble a complete request line.

## Read a message in more than one piece

1. A socket is one end of a connection.
2. Imagine your C program reads the two pieces below from one TCP connection.
3. Put them together in arrival order.
4. The symbol ↓ marks a line ending.

```text
First read:  GE
Second read: T /courses HTTP/1.1↓
```

You now have the complete request line GET /courses HTTP/1.1. One read can end in the middle of a word. A receiver keeps the unfinished part until more bytes arrive.

[Follow the second worked example](../../courses/projects/follow-a-web-request.html#c-network-programming) · [Requests are bytes, not packets](../../lessons/05-engineering/building-a-web-server-in-c/05-requests-are-bytes-not-packets.md) · [Subject tutorials](index.md)

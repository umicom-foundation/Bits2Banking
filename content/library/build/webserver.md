<!--
Umicom Bits2Banking
File: content/library/build/webserver.md

PURPOSE:
Build an HTTP server in C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build an HTTP server in C

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Map a request path to a response. A plain text file and a missing file are enough to test two different outcomes.

## Start with a small working model

Write two request cards for /notes and /missing. Give only /notes an entry in your small route table. Predict each status.

The first returns the example content with status 200 and the missing path returns 404. Growing the route table should preserve those two cases.

[Open the first lesson](../../lessons/05-engineering/building-a-web-server-in-c/01-follow-a-request.md) · [Full project course](../../courses/building-a-web-server-in-c/index.html)

[Build from scratch](index.md) · [Library](../index.md)

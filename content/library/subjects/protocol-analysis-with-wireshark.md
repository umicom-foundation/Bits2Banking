<!--
Umicom Bits2Banking
File: content/library/subjects/protocol-analysis-with-wireshark.md

PURPOSE:
Protocol analysis with Wireshark tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Protocol analysis with Wireshark tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A recorded example can show the two directions of an HTTP exchange. The request tells the server what the reader asked for. The response gives a status and may carry content.

## Read an HTTP response in a saved practice trace

1. On paper use the supplied pair.
2. If you already have your own Wireshark trace of a local unencrypted HTTP exchange, open the saved file, apply the display filter http and select a response.
3. Compare its status with the request.

```text
GET /courses HTTP/1.1
HTTP/1.1 200 OK
```

The first line asks for a resource. The second reports success. A missing practice page might return 404. An encrypted capture will not normally display these HTTP lines as plain text.

[Follow the second worked example](../../courses/projects/follow-a-web-request.html#protocol-analysis-with-wireshark) · [Read an HTTP request and response](../../lessons/04-web/learning-web-servers/02-read-an-http-exchange.md) · [Subject tutorials](index.md)

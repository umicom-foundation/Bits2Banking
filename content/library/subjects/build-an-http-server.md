<!--
Umicom Bits2Banking
File: content/library/subjects/build-an-http-server.md

PURPOSE:
Build an HTTP server tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build an HTTP server tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

An HTTP response carries a status, headers and a body. A Content-Length header counts the bytes in the body. Knowing which bytes belong to each part matters when constructing a response.

## Count the bytes in a small response

1. Imagine a server returns the three ASCII letters GTK as its entire body.
2. Read the response below.
3. Replace GTK by Notes and calculate the new body length.

```text
HTTP/1.1 200 OK
Content-Type: text/plain
Content-Length: 3

GTK
```

Notes needs a Content-Length of 5 if there is no trailing newline. Count the encoded body bytes, separately from the status line and headers. A real HTTP/1.1 sender terminates header lines with CRLF.

[Follow the second worked example](../../courses/projects/follow-a-web-request.html#build-an-http-server) · [Recognise complete requests and honest results](../../lessons/05-engineering/building-a-web-server-in-c/04-framing-errors-and-exercises.md) · [Subject tutorials](index.md)

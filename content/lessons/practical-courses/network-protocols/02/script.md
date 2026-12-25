<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/network-protocols/02/script.md

PURPOSE:
  Record the example for Compare GET and HEAD · Network protocols.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Network protocols 02 · Compare GET and HEAD

**Continue this course** · [Next script · Ask whether a saved HTTP response is current](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Use a text editor. Separate the request and response at the first blank line. The transcript ends after the blank line following the last header. No request needs to be sent.

```http
HEAD /status HTTP/1.1
Host: localhost:8080

HTTP/1.1 200 OK
Content-Type: text/plain
Content-Length: 2

```

## 0:00–0:28 · Recall GET

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Why does the response say two bytes when no body follows?

**Sammy.** The previous GET returned the two characters OK. A HEAD request asks for response metadata without transferring the response body. Keep the resource unchanged for our comparison.

## 0:28–1:13 · Change the method

![Recall GET · OK = 2 bytes. Change the method · HEAD /status. Stop at the headers · 0 body bytes](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Write the two ASCII letters beside the length field. There is no trailing newline in our example representation.

**Sammy.** Keep the same path and host. The first word of the request changes how we must read the response.

**Sammy.** The blank line after the response fields ends this response. The stated length describes the corresponding GET representation.

**Sara.** Should I wait for those two bytes?

**Sammy.** No. A response to HEAD has no body. A server may include the length a corresponding GET would have sent. Waiting for that many bytes here would misread the exchange.

## 1:13–1:53 · Stop at the headers

![Network protocols example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Hold the pointer on the first empty line after the response fields.*

**Sara.** If I stop here, what do I do with the number two?

**Sammy.** Keep it as information about the corresponding GET. We have completed this HEAD response. The two letters on the status line are separate from any body.

```text
Status 200
Body bytes 0
```

**Sara.** Would the same length mean something different with GET?

**Sammy.** Switch the method to GET. Put the two letters OK after the final blank line with no extra newline.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Status 200
Body bytes 2
```

**Sammy.** The response now carries the representation. The header value is unchanged, but the receiver reads two bytes for this GET response.

**Sara.** Does a HEAD response need a Content-Length field?

**Sammy.** No. Its absence does not authorise the receiver to read a body.

**If the demonstration differs** · If you counted OK from the status line, locate the blank line first. The status phrase is part of the response line.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

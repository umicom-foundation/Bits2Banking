<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/network-protocols/02/lesson.md

PURPOSE:
  Guide the learner through Compare GET and HEAD · Network protocols.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Network protocols 02 · Compare GET and HEAD

**Continue this course** · [Next lesson · Ask whether a saved HTTP response is current](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Why does the response say two bytes when no body follows?**

The previous GET returned the two characters OK. A HEAD request asks for response metadata without transferring the response body. Keep the resource unchanged for our comparison.

## 1. Trace the example

![Recall GET · OK = 2 bytes. Change the method · HEAD /status. Stop at the headers · 0 body bytes](trace.svg)

1. **Recall GET.** Write the two ASCII letters beside the length field. There is no trailing newline in our example representation.
2. **Change the method.** Keep the same path and host. The first word of the request changes how we must read the response.
3. **Stop at the headers.** The blank line after the response fields ends this response. The stated length describes the corresponding GET representation.

**Should I wait for those two bytes?**

No. A response to HEAD has no body. A server may include the length a corresponding GET would have sent. Waiting for that many bytes here would misread the exchange.

## 2. Work through the exchange

Use a text editor. Separate the request and response at the first blank line. The transcript ends after the blank line following the last header. No request needs to be sent.

```http
HEAD /status HTTP/1.1
Host: localhost:8080

HTTP/1.1 200 OK
Content-Type: text/plain
Content-Length: 2

```

![Network protocols example with the expected result](screen.svg)

**If I stop here, what do I do with the number two?**

Keep it as information about the corresponding GET. We have completed this HEAD response. The two letters on the status line are separate from any body.

### Expected result

```text
Status 200
Body bytes 0
```

## 3. Would the same length mean something different with GET?

Switch the method to GET. Put the two letters OK after the final blank line with no extra newline.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Status 200
Body bytes 2
```

The response now carries the representation. The header value is unchanged, but the receiver reads two bytes for this GET response.

### If your result differs

If you counted OK from the status line, locate the blank line first. The status phrase is part of the response line.

## 4. Check your understanding

Does a HEAD response need a Content-Length field?

**Worked answer.** No. Its absence does not authorise the receiver to read a body.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

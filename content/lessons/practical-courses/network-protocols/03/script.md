<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/network-protocols/03/script.md

PURPOSE:
  Record the example for Ask whether a saved HTTP response is current · Network protocols.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Network protocols 03 · Ask whether a saved HTTP response is current

**Continue this course** · [Next script · Read a range of bytes from an HTTP response](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Copy the request into a text editor. The blank line ends its headers. The last two lines are worksheet notes about the server, outside the request. Assume a successful ordinary GET and no other conditions.

```http
GET /status HTTP/1.1
Host: localhost:8080
If-None-Match: "v1"

Current tag    "v1"
Current body   OK
```

## 0:00–0:28 · Save

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Can we check a saved response without downloading its content again?

**Sammy.** Suppose a previous GET returned the text OK and an entity tag. The tag identifies a version of the representation. We can send it back when checking the same address.

## 0:28–1:13 · Ask

![Save · ETag "v1". Ask · If-None-Match. Reuse · 304](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Keep the returned tag alongside the saved body. Preserve the quotation marks.

**Sammy.** Send that tag in a conditional GET for the same representation.

**Sammy.** If the tag still matches, a 304 response lets the client use its saved body.

**Adam.** Does the number 304 mean the saved text was empty?

**Sammy.** No. It tells the client the condition for sending a new body was not met. Our saved text still contains the two letters O and K.

## 1:13–2:02 · Reuse

![Network protocols example with the expected result](screen.svg)

*Show the stored body separately from the response body.*

**Adam.** How is this different from the HEAD request we tried?

**Sammy.** A conditional GET can return the complete content when the version changes. A HEAD response has no content either way.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
304 Not Modified
Response body absent
Use saved OK
```

**Adam.** What if the server now has a different version?

**Sammy.** Keep the request unchanged. Set the server tag to `"v2"` and its body to `READY`.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
200 OK
ETag: "v2"
New body READY
```

**Sammy.** The supplied tag no longer matches. The server can return the new representation, and the client can keep the new tag with that body.

**Adam.** Could we use the same technique if we had lost the saved body?

**Sammy.** A matching tag could still produce a 304. Ask for an unconditional GET when you need a complete copy again.

**If the demonstration differs** · If both versions give a match, check which tag you edited. The request still describes the version the client has saved.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

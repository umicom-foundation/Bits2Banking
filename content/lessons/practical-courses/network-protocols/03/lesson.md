<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/network-protocols/03/lesson.md

PURPOSE:
  Guide the learner through Ask whether a saved HTTP response is current · Network protocols.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Network protocols 03 · Ask whether a saved HTTP response is current

**Continue this course** · [Next lesson · Read a range of bytes from an HTTP response](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can we check a saved response without downloading its content again?**

Suppose a previous GET returned the text OK and an entity tag. The tag identifies a version of the representation. We can send it back when checking the same address.

## 1. Trace the example

![Save · ETag "v1". Ask · If-None-Match. Reuse · 304](trace.svg)

1. **Save.** Keep the returned tag alongside the saved body. Preserve the quotation marks.
2. **Ask.** Send that tag in a conditional GET for the same representation.
3. **Reuse.** If the tag still matches, a 304 response lets the client use its saved body.

**Does the number 304 mean the saved text was empty?**

No. It tells the client the condition for sending a new body was not met. Our saved text still contains the two letters O and K.

## 2. Work through the exchange

Copy the request into a text editor. The blank line ends its headers. The last two lines are worksheet notes about the server, outside the request. Assume a successful ordinary GET and no other conditions.

```http
GET /status HTTP/1.1
Host: localhost:8080
If-None-Match: "v1"

Current tag    "v1"
Current body   OK
```

**How is this different from the HEAD request we tried?**

A conditional GET can return the complete content when the version changes. A HEAD response has no content either way.

### Compare the two tags

1. Copy the client tag from `If-None-Match` into the first column, keeping its quotation marks. Write the current server tag in the second.
2. When the tags match for this GET, leave the response body column empty. Read the display text from the saved copy.
3. Change only the server version for the second case. This time copy the new tag and new body into the saved columns together.

![Network protocols example with the expected result](screen.svg)

### Expected result

```text
304 Not Modified
Response body absent
Use saved OK
```

## 3. What if the server now has a different version?

Keep the request unchanged. Set the server tag to `"v2"` and its body to `READY`.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
200 OK
ETag: "v2"
New body READY
```

The supplied tag no longer matches. The server can return the new representation, and the client can keep the new tag with that body.

### If your result differs

If both versions give a match, check which tag you edited. The request still describes the version the client has saved.

## 4. Check your understanding

Could we use the same technique if we had lost the saved body?

**Worked answer.** A matching tag could still produce a 304. Ask for an unconditional GET when you need a complete copy again.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

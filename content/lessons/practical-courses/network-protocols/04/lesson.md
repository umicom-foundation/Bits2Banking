<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/network-protocols/04/lesson.md

PURPOSE:
  Explain the worked example in Read a range of bytes from an HTTP response · Network protocols.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Network protocols 04 · Read a range of bytes from an HTTP response

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**If we ask for bytes two through five, do we receive three bytes or four?**

Write the text ABCDEFGH on one line. Each character here occupies one byte. HTTP byte ranges start at zero and include both endpoints. That makes it possible to predict an exact response.

## 1. Trace the example

![Number · 0 through 7. Mark · 2 through 5. Check · 206](trace.svg)

1. **Number.** Put zero under A. Continue until the last letter H has position seven.
2. **Mark.** Begin at C and stop at F. Count both marked letters and the two between them.
3. **Check.** The server can return just these four bytes. The range header shows where they fit in the complete representation.

**Why is there an eight at the end of the header?**

It gives the length of the complete representation. Only four bytes belong to the portion returned here.

### Match a byte range to the response body

![The range from byte two to byte five covers C, D, E and F. The complete representation contains eight bytes.](diagram.svg)

## 2. Work through the exchange

Use this request as a worksheet. Assume the server supports and honours ranges for the eight uncompressed ASCII bytes `ABCDEFGH`, with no trailing newline. The result shows the relevant response fields and body.

```http
GET /readings HTTP/1.1
Host: localhost:8080
Range: bytes=2-5
```

### Follow the example

1. Write `A B C D E F G H` above `0 1 2 3 4 5 6 7`.
2. Circle the characters at positions two and five, then include the letters between them.
3. Compare the count with Content-Length. The denominator of Content-Range describes the whole representation.

**How do we calculate the length without counting each byte?**

Subtract the first position from the last and add one. Five minus two plus one gives four.

![Network protocols example with the expected result](screen.svg)

### Expected result

```text
206 Partial Content
Content-Range: bytes 2-5/8
Content-Length: 4

CDEF
```

## 3. What if the requested start is just beyond the last byte?

Change the request header to `Range: bytes=8-10`. Keep the same representation. Read the expected status and range header.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
416 Range Not Satisfiable
Content-Range: bytes */8
```

Byte eight would be the ninth byte. There is no overlap. A server reporting this unsatisfied range can include the complete length so the client can correct its request.

### If your result differs

If you read B through E, check the position of A. In a live exchange a server may also ignore the range and send a full 200 response.

## 4. Check your understanding

How do we request just the final byte by its position?

**Worked answer.** Specify bytes seven through seven. The inclusive length is one and the single byte is H.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

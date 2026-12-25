<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/network-protocols/04/script.md

PURPOSE:
  Record the example for Read a range of bytes from an HTTP response · Network protocols.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Network protocols 04 · Read a range of bytes from an HTTP response

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Use this request as a worksheet. Assume the server supports and honours ranges for the eight uncompressed ASCII bytes `ABCDEFGH`, with no trailing newline. The result shows the relevant response fields and body.

```http
GET /readings HTTP/1.1
Host: localhost:8080
Range: bytes=2-5
```

**Demonstration notes**

1. Write `A B C D E F G H` above `0 1 2 3 4 5 6 7`.
2. Circle the characters at positions two and five, then include the letters between them.
3. Compare the count with Content-Length. The denominator of Content-Range describes the whole representation.

## 0:00–0:28 · Number

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** If we ask for bytes two through five, do we receive three bytes or four?

**Sammy.** Write the text ABCDEFGH on one line. Each character here occupies one byte. HTTP byte ranges start at zero and include both endpoints. That makes it possible to predict an exact response.

## 0:28–1:13 · Mark

![Number · 0 through 7. Mark · 2 through 5. Check · 206](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Put zero under A. Continue until the last letter H has position seven.

**Sammy.** Begin at C and stop at F. Count both marked letters and the two between them.

**Sammy.** The server can return just these four bytes. The range header shows where they fit in the complete representation.

**Islam.** Why is there an eight at the end of the header?

**Sammy.** It gives the length of the complete representation. Only four bytes belong to the portion returned here.

*Show the diagram on @image1. Run the pointer along the selected cells. Count the two endpoints as well as the middle cells.*

![The range from byte two to byte five covers C, D, E and F. The complete representation contains eight bytes.](diagram.svg)

## 1:13–2:02 · Check

![Network protocols example with the expected result](screen.svg)

*Place a ruler numbered zero through seven under the eight letters.*

**Islam.** How do we calculate the length without counting each byte?

**Sammy.** Subtract the first position from the last and add one. Five minus two plus one gives four.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
206 Partial Content
Content-Range: bytes 2-5/8
Content-Length: 4

CDEF
```

**Islam.** What if the requested start is just beyond the last byte?

**Sammy.** Change the request header to `Range: bytes=8-10`. Keep the same representation. Read the expected status and range header.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
416 Range Not Satisfiable
Content-Range: bytes */8
```

**Sammy.** Byte eight would be the ninth byte. There is no overlap. A server reporting this unsatisfied range can include the complete length so the client can correct its request.

**Islam.** How do we request just the final byte by its position?

**Sammy.** Specify bytes seven through seven. The inclusive length is one and the single byte is H.

**If the demonstration differs** · If you read B through E, check the position of A. In a live exchange a server may also ignore the range and send a full 200 response.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

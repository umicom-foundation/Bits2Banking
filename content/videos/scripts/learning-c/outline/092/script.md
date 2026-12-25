<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/092/script.md

PURPOSE:
Record a practical demonstration of Random access in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 092 · Random access

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Random access](../../../../../lessons/learning-c/read-a-fixed-record-at-an-offset.md)

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** How can we jump straight to the second record without reading the first?

**Sammy.** Count the bytes in the first record. We have R, the digit one and a line feed. Every record in this binary example occupies exactly three bytes. Start numbering positions at zero.

## 0:22–0:58 · Index

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Random access — worked example and result](screen.svg)

```c
unsigned char record[3];
long offset = 1L * (long)sizeof record;
if (fseek(stream, offset, SEEK_SET) == 0 &&
    fread(record, 1, 3, stream) == 3)
    printf("%c%c\n", record[0], record[1]);
```

**Sammy.** The second record has index one. Multiply by the record size, seek from the beginning and check the return value. Only print the identifier when the full record has arrived.

## 0:58–1:58 · Record size

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Index — 1. Record size — 3 bytes. Offset — 1 × 3 = 3](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Count the newline in each record. Start the second read at the highlighted H.*

![Count the newline in each record. Start the second read at the highlighted H.](detail.svg)

**Sammy.** What would happen to our offsets if the line ending occupied two bytes instead of one?

**Islam.** Each record would be wider. That’s why we’re using a binary file and specifying the bytes ourselves.

*Islam turns back to the example.*

**Islam.** Could I find the third record by adding another three?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Offset

**Sammy.** Yes. Set the offset to six and expect R3. This calculation relies on a fixed width. A text report with different length lines needs a different way to locate them.

*Hold on the result while Islam checks it against the example.*

```text
Byte 0   R1
Byte 3   H2
Byte 6   R3
```

**Pause and practise** · Use the record size to locate a particular entry.

[Previous · 091](../091/script.md) · [C video guide](../index.md) · [Next · 093](../093/script.md)

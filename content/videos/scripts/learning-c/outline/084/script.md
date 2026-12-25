<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/084/script.md

PURPOSE:
Record a practical demonstration of Text and binary files in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 084 · Text and binary files

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Text and binary files](../../../../../lessons/learning-c/write-and-compare-binary-report-bytes.md)

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** When does it matter whether a file is opened as text or binary?

**Sammy.** Look at this report in hexadecimal. The second byte is a line feed. A text stream can translate line endings for the operating system. Here we want every byte to come back unchanged.

## 0:22–0:58 · First byte

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Text and binary files — worked example and result](screen.svg)

```c
unsigned char original[] = {
    0x42, 0x0A, 0x54, 0x00
};
FILE *stream = fopen(argv[1], "w+bx");
```

**Sammy.** Use the complete example with an unused filename. The b selects binary mode. After checking the open, write all four bytes, seek back to the beginning and read four into the second array. Compare the arrays by length.

## 0:58–1:40 · Line feed

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![First byte — 42. Line feed — 0A. Final bytes — 54 00](trace.svg)

**Sammy.** Which byte might be altered if we used a text stream on a system that translates newlines?

**Islam.** The line feed. I’d check the byte count as well as the values when we read the file back.

*Islam turns back to the example.*

**Islam.** Should we use strlen to measure this report?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Final bytes

**Sammy.** It stops at the first zero byte. That last byte is part of our data, so we count it. Use the array size and check that four bytes came back.

*Hold on the result while Islam checks it against the example.*

```text
Bytes: 42 0A 54 00
```

**Pause and practise** · Compare the bytes written with the bytes read back.

[Previous · 083](../083/script.md) · [C video guide](../index.md) · [Next · 085](../085/script.md)

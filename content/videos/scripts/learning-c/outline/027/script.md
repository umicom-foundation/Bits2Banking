<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/027/script.md

PURPOSE:
Record a practical demonstration of Octal, hexadecimal and Unicode escapes in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 027 · Octal, hexadecimal and Unicode escapes

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Octal, hexadecimal and Unicode escapes](../../../../../lessons/learning-c/write-a-report-with-escape-sequences.md)

## 0:00–0:22 · The question

*Sammy and Sara compare the lesson with the screen in the office. Use the left pane of @image1.*

**Sara.** How can a hundred and one and forty-one both mean the letter A?

**Sammy.** Look at the characters before the digits. The first escape uses base eight. Work it out as one times sixty-four plus one. The x introduces base sixteen, so we have four sixteens plus one.

## 0:22–0:58 · Octal

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Octal, hexadecimal and Unicode escapes — worked example and result](screen.svg)

```c
puts("\101");
puts("\x41");
puts("\x41" "F");
```

**Sammy.** Both give sixty-five. On an ASCII-compatible system that’s A. Now compare the course’s Unicode example. The pound sign is one character, U+00A3, represented in UTF-8 by the two bytes C2 and A3.

## 0:58–1:40 · Hex

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Octal — 101 → 65. Hex — 41 → 65. ASCII — 65 → A](trace.svg)

**Sammy.** What’s the difference between the number of characters and the number of bytes in the pound sign example?

**Sara.** There’s one character. In the UTF-8 representation we just read two bytes for it.

*Sara turns back to the example.*

**Sara.** Why are there two sets of quotes around the last example?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · ASCII

**Sammy.** F is a hexadecimal digit. The closing quote ends the escape. C joins the adjacent strings, so you see A followed by F.

*Hold on the result while Sara checks it against the example.*

```text
A
A
AF
```

**Pause and practise** · Compare a byte escape with an encoded character.

[Previous · 026](../026/script.md) · [C video guide](../index.md) · [Next · 028](../028/script.md)

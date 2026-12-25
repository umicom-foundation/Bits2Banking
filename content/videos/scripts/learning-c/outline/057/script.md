<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/057/script.md

PURPOSE:
Record a practical demonstration of ASCII conversion table in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 057 · ASCII conversion table

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [ASCII conversion table](../../../../../lessons/learning-c/find-a-prefix-and-read-ascii.md)

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** Where would I find the code for the first letter of hold?

**Sammy.** Use the lowercase half of the ASCII table. Locate the row starting at hexadecimal sixty and move across to column eight. Combine that row and offset to get hexadecimal sixty-eight.

## 0:22–0:58 · Row

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![ASCII conversion table — worked example and result](screen.svg)

```c
unsigned code = (unsigned)'h';
printf("%02X %u\n", code, code);
```

**Sammy.** In decimal that’s six times sixteen plus eight. The two conversions print the same number using different bases. Compare the result with the first byte in the hold prefix shown in the lesson.

## 0:58–1:40 · Offset

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Row — 0x60 = 96. Offset — 8. Letter h — 0x68 = 104](trace.svg)

**Sammy.** What do the two columns of output tell us about the stored character?

**Islam.** They describe the same code. Only the way we write the number has changed.

*Islam turns back to the example.*

**Islam.** Would a capital H match that same byte?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Letter h

**Sammy.** Find row forty in hexadecimal and move to column eight. That gives decimal seventy-two. The codes differ, so an exact comparison distinguishes the capital from the lowercase letter.

*Hold on the result while Islam checks it against the example.*

```text
On an ASCII system
68 104
```

**Pause and practise** · Find a character by row and offset in the 128-entry table.

[Previous · 056](../056/script.md) · [C video guide](../index.md) · [Next · 058](../058/script.md)

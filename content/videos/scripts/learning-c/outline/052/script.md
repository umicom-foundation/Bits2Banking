<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/052/script.md

PURPOSE:
Record a practical demonstration of Defining a string in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 052 · Defining a string

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Defining a string](../../../../../lessons/learning-c/19-length-capacity-and-terminators.md)

**Before recording** · Draw all eight bytes of name from `string_end.c`. Mark each zero as a byte value, so viewers can distinguish it from the printable digit zero.

## 0:00–0:22 · The question

*At the office monitor, Adam points to the example. Use the left pane of @image1.*

**Adam.** If the word has three letters, why does the program say eight bytes?

**Sammy.** We’re measuring two things. Write a, b and c into the first three boxes of an eight-byte array. Put a zero byte in the next box. That’s how C marks the end of this string.

## 0:22–0:58 · Text

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Defining a string — worked example and result](screen.svg)

```c
char name[8] = "abc";
printf("%zu %zu\n", strlen(name), sizeof name);
name[1] = '\0';
printf("%zu %zu\n", strlen(name), sizeof name);
```

**Sammy.** The library function strlen counts bytes before the first zero. Now replace b with a zero byte. Walk along again and stop as soon as you find it. There’s only one byte of text left to count.

## 0:58–1:58 · Edit

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Text — a b c \0. Edit — a \0 c \0. Capacity — 8 bytes](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Stop at the highlighted zero, then point to the unchanged c in the next box.*

![Stop at the highlighted zero, then point to the unchanged c in the next box.](detail.svg)

**Sammy.** If we put the b back, how does the string know where to finish?

**Adam.** The original zero after c is still there. We can read all three letters again.

*Adam turns back to the example.*

**Adam.** Did we erase the c as well?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Capacity

**Sammy.** Read index two directly. The c is still there. The string ends earlier, while the space set aside for the array hasn’t changed.

*Hold on the result while Adam checks it against the example.*

```text
3 8
1 8
```

**Pause and practise** · Measure the text before the first zero byte.

[Previous · 051](../051/script.md) · [C video guide](../index.md) · [Next · 053](../053/script.md)

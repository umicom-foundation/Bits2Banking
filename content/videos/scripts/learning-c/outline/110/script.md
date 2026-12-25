<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/110/script.md

PURPOSE:
Record a practical demonstration of Undefined behaviour and buffer overflows in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 110 · Undefined behaviour and buffer overflows

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Undefined behaviour and buffer overflows](../../../../../lessons/learning-c/check-the-number-and-label.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

**Before recording** · Run `.\read_saved_check.exe 2 "screen check"` in PowerShell after building the complete lesson. Highlight the argument count check before pointing to `argv[2]`.

## 0:00–0:22 · The question

*At the workstation, Adam pauses before the next step. Use the left pane of @image1.*

**Adam.** The label has sixteen bytes of space. Why does the program stop me at fifteen?

**Sammy.** The string needs a final zero byte. Draw sixteen cells. Fill fifteen with letters and leave the last one for the terminator. Try the test before copying any bytes.

## 0:22–0:58 · Capacity

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Undefined behaviour and buffer overflows — worked example and result](screen.svg)

```c
char label[16];
size_t n = strlen(argv[2]);
if (n == 0 || n >= sizeof label)
    return EXIT_FAILURE;
memcpy(label, argv[2], n + 1);
```

**Sammy.** The complete program first checks its arguments and validates the selected number. Only then does it subtract one for the array index. Copying beyond the buffer or reading beyond the array can cause undefined behaviour. There’s no guaranteed warning or crash.

## 0:58–1:58 · Text limit

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Capacity — 16 bytes. Text limit — 15 bytes. Copy — n + 1](trace.svg)

*Cut to [the close-up](detail.svg) for @image1. Count the fifteen digits first. Reserve the highlighted cell before copying.*

![Count the fifteen digits first. Reserve the highlighted cell before copying.](detail.svg)

**Sammy.** Which index does check number two use, and when is it safe to calculate it?

**Adam.** Index one. First we need to know the supplied number is between one and three.

*Adam turns back to the example.*

**Adam.** What boundary cases should we practise without actually overrunning the array?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Copy

**Sammy.** Try labels with fifteen and sixteen ASCII characters through the checked program. For the three rows, try numbers zero through four. Only one, two and three should reach the array.

*Hold on the result while Adam checks it against the example.*

```text
15 bytes + zero: fits
16 bytes + zero: too long
Check 2 (screen check): pending
```

**Pause and practise** · Reject invalid positions and labels before using them.

[Previous · 109](../109/script.md) · [C video guide](../index.md) · [Next · 111](../111/script.md)

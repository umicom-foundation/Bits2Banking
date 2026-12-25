<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/011/script.md

PURPOSE:
Record a practical demonstration of int, char, float and double in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 011 · int, char, float and double

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [int, char, float and double](../../../../../lessons/learning-c/workshops/measure-c-types.md)

**Before recording** · Open `limits.c` with `limits.h` and `float.h` visible. Insert the four print calls inside main. Keep the size column separate from the range and precision columns.

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** Are all four of those types the same size on every machine?

**Sammy.** Let’s measure them. Start with char. In C its size is one byte by definition. Use the limits header to find out how many bits that byte contains on this particular system.

## 0:22–0:58 · Character

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![int, char, float and double — worked example and result](screen.svg)

```c
printf("%zu\n", sizeof(char));
printf("%zu\n", sizeof(int));
printf("%zu\n", sizeof(float));
printf("%zu\n", sizeof(double));
```

**Sammy.** An int and a float can occupy the same space and represent very different values. Compare INT_MAX with FLT_MAX in the full program. For fractional values, compare the significant digits given by FLT_DIG and DBL_DIG.

## 0:58–1:40 · Whole number

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Character — char. Whole number — int. Real values — float / double](trace.svg)

**Sammy.** If you were documenting this result, what would you put beside the sizes?

**Islam.** The compiler and target I used. Someone building for a different processor could get a different table.

*Islam turns back to the example.*

**Islam.** Does FLT_MIN tell me the most negative float?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Real values

**Sammy.** It gives the smallest positive normal float. Look at negative FLT_MAX for the other end. Record the actual sizes from your own build next to the sample.

*Hold on the result while Islam checks it against the example.*

```text
One possible build
1
4
4
8
```

**Pause and practise** · Read size, range and precision from the compiler’s own limits.

[Previous · 010](../010/script.md) · [C video guide](../index.md) · [Next · 012](../012/script.md)

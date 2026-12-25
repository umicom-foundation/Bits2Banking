<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/025/script.md

PURPOSE:
Record a practical demonstration of Input and output fields in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 025 · Input and output fields

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Input and output fields](../../../../../lessons/learning-c/workshops/format-a-report.md)

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** The table says percent f in both columns. Does it mean exactly the same thing?

**Sammy.** Read the headings first. With scanf we supply a destination. A float needs a pointer to float. A double needs a pointer to double and the extra l in the conversion.

## 0:22–0:58 · Read float

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Input and output fields — worked example and result](screen.svg)

```c
float x;
double y;
if (scanf("%f %lf", &x, &y) == 2)
    printf("%.1f %.1f\n", x, y);
```

**Sammy.** Now look at the two output conversions. C promotes the float value to double when we pass it to printf here. That’s why one output format can handle both values.

## 0:58–1:40 · Read double

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Read float — %f. Read double — %lf. Print both — %.1f](trace.svg)

**Sammy.** What do those two ampersands do in the input call?

**Islam.** They give the function the addresses of x and y. The return count tells us whether both were filled.

*Islam turns back to the example.*

**Islam.** Could I use the same shortcut when reading?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Print both

**Sammy.** No. The two pointers still point to different types. Match each destination to its conversion and check that two assignments succeeded before printing.

*Hold on the result while Islam checks it against the example.*

```text
Input: 6 7.5
6.0 7.5
```

**Pause and practise** · Compare the format required for a float in printf and scanf.

[Previous · 024](../024/script.md) · [C video guide](../index.md) · [Next · 026](../026/script.md)

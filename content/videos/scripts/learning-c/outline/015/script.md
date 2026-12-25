<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/015/script.md

PURPOSE:
Record a practical demonstration of Reading with scanf in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 015 · Reading with scanf

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:42

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Reading with scanf](../../../../../lessons/learning-c/workshops/read-three-numbers.md)

**Before recording** · Show the editor close-ups before the terminal. Use the complete `average.c` in the lesson. The lines below show only the check made before the addition.

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** If I type three things, have I definitely given the program three numbers?

**Sammy.** Let’s try it. Open average.c. We have three float variables. Each percent f asks scanf to convert a number and each ampersand tells it where that number should go.

## 0:22–0:58 · First input

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Reading with scanf — worked example and result](screen.svg)

```c
float a, b, c;
if (scanf("%f %f %f", &a, &b, &c) != 3)
    return 1;
```

### Editor close-ups for the opening shot

![Open average.c from the terminal](../../../../../assets/screenshots/c-average-open-command.png)

![The new average.c tab in the editor](../../../../../assets/screenshots/c-average-empty-editor.png)

**Sammy.** Type the valid line first. The three conversions succeed and we calculate the mean. Run it again and replace the middle number with x. The return count stops at one, so we leave before using the remaining variables.

## 0:58–1:58 · Second input

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![First input — 6 → a. Second input — x fails. Assignments — 1 of 3](trace.svg)

**Sammy.** If we entered a fourth number, would three successful conversions tell us we had reached the end of the line?

**Islam.** No. We’ve only asked for three numbers. There could still be more input.

*Islam turns back to the example.*

**Islam.** What if I just press Enter after the second number?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:58–2:42 · Assignments

**Sammy.** It can wait for another number on the next line. Type the third value. For strict checks on one complete line, use the course’s bounded line reader.

*Hold on the result while Islam checks it against the example.*

```text
Input: 6 7.5 9
The average is 7.500000

Input: 6 x 9
No average
```

**Pause and practise** · Type three numbers and then try an incomplete conversion.

[Previous · 014](../014/script.md) · [C video guide](../index.md) · [Next · 016](../016/script.md)

<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/080/script.md

PURPOSE:
Record a practical demonstration of Function pointers and callbacks in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 080 · Function pointers and callbacks

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Function pointers and callbacks](../../../../../lessons/learning-c/workshops/choose-a-callback.md)

## 0:00–0:22 · The question

*At the office monitor, Adam points to the example. Use the left pane of @image1.*

**Adam.** Why are you passing the word csv without any parentheses?

**Sammy.** We’re giving the loop a choice of function to call later. Read the typedef first. A Printer points to a function that takes an index and an integer and returns no value.

## 0:22–0:58 · Same input

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Function pointers and callbacks — worked example and result](screen.svg)

```c
typedef void (*Printer)(size_t, int);
int readings[] = {6, 7, 8};
visit(readings, 3, line);
visit(readings, 3, csv);
```

**Sammy.** Inside visit, find the call through print. On the first pass it calls line with one and six. On the second visit the very same loop calls csv. Compare the first row of each output.

## 0:58–1:40 · line

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Same input — 6  7  8. line — Reading 1 = 6. csv — 1,6](trace.svg)

**Sammy.** What makes the second output start with one even though the array starts at zero?

**Adam.** Visit adds one to the index when it calls the printer. It still reads the array starting at zero.

*Adam turns back to the example.*

**Adam.** Do we need a second loop for another display format?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · csv

**Sammy.** Write another function with the same parameter and return types. Pass its name to visit. Check that all three readings appear in their original order.

*Hold on the result while Adam checks it against the example.*

```text
Reading 1 = 6
Reading 2 = 7
Reading 3 = 8
1,6
2,7
3,8
```

**Pause and practise** · Use the same loop to print two different formats.

[Previous · 079](../079/script.md) · [C video guide](../index.md) · [Next · 081](../081/script.md)

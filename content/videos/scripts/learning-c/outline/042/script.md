<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/042/script.md

PURPOSE:
Record a practical demonstration of The for loop in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 042 · The for loop

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The for loop](../../../../../lessons/learning-c/05-repeat-with-a-boundary.md)

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** Which part of this for loop happens only once?

**Sammy.** Read the three sections inside the parentheses. The first creates step and sets it to one. The middle asks whether to continue. The last section runs after each pass through the body.

## 0:22–0:58 · Once

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The for loop — worked example and result](screen.svg)

```c
for (int step = 1; step <= 3; ++step) {
    printf("Step %d\n", step);
}
puts("Finished");
```

**Sammy.** Move the pointer in execution order. Start, compare, print, update, then go back to the comparison. When step becomes four, skip to the line after the closing brace.

## 0:58–1:40 · Before body

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Once — step = 1. Before body — step <= 3. After body — ++step](trace.svg)

**Sammy.** Which part did the while version put underneath the print call?

**Islam.** The update. I can see it at the end of the for header now.

*Islam turns back to the example.*

**Islam.** Can I use less than instead and get the same three lines?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · After body

**Sammy.** Only if you adjust the limit too. Less than three prints one and two. Less than four includes three. Predict both runs before changing the comparison.

*Hold on the result while Islam checks it against the example.*

```text
Step 1
Step 2
Step 3
Finished
```

**Pause and practise** · Predict the number of passes before running it.

[Previous · 041](../041/script.md) · [C video guide](../index.md) · [Next · 043](../043/script.md)

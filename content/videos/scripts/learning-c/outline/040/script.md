<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/040/script.md

PURPOSE:
Record a practical demonstration of The if and else branches in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 040 · The if and else branches

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The if and else branches](../../../../../lessons/learning-c/04-decisions-and-valid-input.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

## 0:00–0:22 · The question

*At the office monitor, Adam points to the example. Use the left pane of @image1.*

**Adam.** Why put the subtraction in the else branch?

**Sammy.** We only want to calculate what remains when the counts make sense. Let’s check completed against total first. Use a total of five and assume both inputs are nonnegative.

## 0:22–0:58 · Invalid

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The if and else branches — worked example and result](screen.svg)

```c
if (completed > total)
    puts("Counts do not fit the rule.");
else
    printf("Remaining: %d\n", total - completed);
```

**Sammy.** For four, the comparison fails, so the subtraction runs. At five, it still runs and prints zero. For six, we take the first branch and skip the subtraction entirely.

## 0:58–1:40 · Valid

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Invalid — 6 → warning. Valid — 4 → 1. Boundary — 5 → 0](trace.svg)

**Sammy.** Which case would show us if the warning was accidentally printed for a valid result?

**Adam.** Five completed. There’s nothing left, but that’s still a valid report.

*Adam turns back to the example.*

**Adam.** Could I put that printf after the whole decision instead?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Boundary

**Sammy.** Then even the rejected case would print a negative number. Keep the calculation inside the valid branch. Test all three inputs and count the messages.

*Hold on the result while Adam checks it against the example.*

```text
completed = 4   Remaining: 1
completed = 5   Remaining: 0
completed = 6   warning
```

**Pause and practise** · Check that exactly one of the alternatives runs.

[Previous · 039](../039/script.md) · [C video guide](../index.md) · [Next · 041](../041/script.md)

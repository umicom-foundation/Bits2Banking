<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/048/script.md

PURPOSE:
Record a practical demonstration of The continue statement in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 048 · The continue statement

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The continue statement](../../../../../lessons/learning-c/repeat-checks-and-choose-an-action.md)

**Before recording** · Run the three-iteration example first. In `check_runs.c` point to the same jump inside the switch and trace the skip in group two.

## 0:00–0:22 · The question

*At the office monitor, Sara points to the example. Use the left pane of @image1.*

**Sara.** Does continue mean carry on with the line underneath it?

**Sammy.** Use check number two. The course runner marks it as skipped. Watch where the pointer moves when we reach continue. It passes over the rest of this iteration.

## 0:22–0:58 · First

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The continue statement — worked example and result](screen.svg)

```c
for (int check = 1; check <= 3; ++check) {
    if (check == 2) continue;
    printf("Check %d\n", check);
}
```

**Sammy.** In a for loop we still go through the update. Two becomes three, the comparison succeeds and we print again. Look back at the output. The missing number tells us precisely which call didn’t run.

## 0:58–1:40 · Second

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![First — print 1. Second — skip print. Third — print 3](trace.svg)

**Sammy.** How can we tell from the output that the loop itself kept going?

**Sara.** Three was printed after the missing two. We must have passed through the update and the test again.

*Sara turns back to the example.*

**Sara.** Would moving the print above the condition make a difference?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Third

**Sammy.** Then all three numbers would appear. The jump can skip only work that hasn’t happened yet. Restore the print below the condition and try skipping the first check.

*Hold on the result while Sara checks it against the example.*

```text
Check 1
Check 3
```

**Pause and practise** · Identify which statements the next iteration skips.

[Previous · 047](../047/script.md) · [C video guide](../index.md) · [Next · 049](../049/script.md)

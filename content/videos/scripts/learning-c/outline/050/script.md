<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/050/script.md

PURPOSE:
Record a practical demonstration of The switch statement in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 050 · The switch statement

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The switch statement](../../../../../lessons/learning-c/repeat-checks-and-choose-an-action.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

**Before recording** · Show the whole loop in `check_runs.c` before zooming in. Its stop check after the switch is what ends the group.

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** Can a single decision handle all three check results?

**Sammy.** Read the names in the enumeration first. They give us three possible states for this example. Follow the switch to the case whose value matches the current result.

## 0:22–0:58 · Pass

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The switch statement — worked example and result](screen.svg)

```c
switch (result) {
case pass: ++passed; break;
case skip: continue;
case stop: puts("stop this group"); break;
}
```

**Sammy.** Keep a tally. We get two passes in the first group and one in the second. The enclosing loop handles stop after the switch. The skip case goes straight to the next iteration of that loop.

## 0:58–1:40 · Skip

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Pass — add one. Skip — next check. Stop — leave switch](trace.svg)

**Sammy.** If we counted the number of visits instead of the passes, what would we get?

**Islam.** Six. Two skips and a stop account for the difference between six visits and three passes.

*Islam turns back to the example.*

**Islam.** What if the final result were pass?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Stop

**Sammy.** The counter would reach four. Change only that case’s input in the runner. Check the sequence of messages as well as the final count.

*Hold on the result while Islam checks it against the example.*

```text
Group 1: pass skip pass
Group 2: pass skip stop
Passed: 3
```

**Pause and practise** · Find the case selected for each status.

[Previous · 049](../049/script.md) · [C video guide](../index.md) · [Next · 051](../051/script.md)

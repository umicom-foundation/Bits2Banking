<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/041/script.md

PURPOSE:
Record a practical demonstration of The while loop in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 041 · The while loop

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The while loop](../../../../../lessons/learning-c/05-repeat-with-a-boundary.md)

**Before recording** · Keep the while version of `steps.c` visible beside the for version. Circle the initial value, test and update in both before tracing the first pass.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Sara reads it aloud. Use the left pane of @image1.*

**Sara.** Where does the computer decide whether to go round again?

**Sammy.** Put a mark beside while. That’s where we check whether step is still within the limit. Write one beside step before we enter the loop for the first time.

## 0:22–0:58 · Initialise

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The while loop — worked example and result](screen.svg)

```c
int step = 1;
while (step <= 3) {
    printf("Step %d\n", step);
    ++step;
}
```

**Sammy.** We print one, increase step and return to the mark. Repeat for two and three. After printing three, the update still happens. The next comparison fails, so there’s no fourth line.

## 0:58–1:40 · Repeat

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Initialise — step = 1. Repeat — 1, 2, 3. Stop — 4 > 3](trace.svg)

**Sammy.** How many times have we checked the condition by the time we leave the loop?

**Sara.** Four. Three checks let us in and the fourth one stops us.

*Sara turns back to the example.*

**Sara.** What if step starts at four?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Stop

**Sammy.** The first comparison fails before any printing. Try that change and then restore one. Point to the update each time you trace the loop so you can see how it ends.

*Hold on the result while Sara checks it against the example.*

```text
Step 1
Step 2
Step 3
```

**Pause and practise** · Locate the initial value, stopping condition and update.

[Previous · 040](../040/script.md) · [C video guide](../index.md) · [Next · 042](../042/script.md)

<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/038/script.md

PURPOSE:
Record a practical demonstration of Choosing the next statement in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 038 · Choosing the next statement

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Choosing the next statement](../../../../../lessons/learning-c/04-decisions-and-valid-input.md)

*Use the complete program in the linked lesson for the demonstration. The extract below isolates the lines being discussed.*

## 0:00–0:22 · The question

*At the workstation, Adam pauses before the next step. Use the left pane of @image1.*

**Adam.** How does the program choose which line to run next?

**Sammy.** Imagine a pointer beside the next statement. Move it down to the condition. We have five planned checks. Start with six marked complete and ask whether that can fit.

## 0:22–0:58 · Compare

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Choosing the next statement — worked example and result](screen.svg)

```c
if (completed > total) {
    puts("Counts do not fit the rule.");
} else {
    printf("Remaining: %d\n", total - completed);
}
```

**Sammy.** The true route leads to the warning. Follow it to the closing brace, then move past the entire alternative. This excerpt assumes the counts are nonnegative. The full program checks those limits as well.

## 0:58–1:40 · True

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Compare — 6 > 5. True — show warning. False — show remaining](trace.svg)

**Sammy.** At which point do our two routes meet again?

**Adam.** After the entire if and else. I wouldn’t move from the warning into the subtraction.

*Adam turns back to the example.*

**Adam.** If I change completed to four, does it still visit the warning?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · False

**Sammy.** Four is within the total. Take the other route and subtract four from five. You should see one remaining. Try both routes before adding another rule.

*Hold on the result while Adam checks it against the example.*

```text
total = 5
completed = 6
Counts do not fit the rule.
```

**Pause and practise** · Trace which branch a comparison selects.

[Previous · 037](../037/script.md) · [C video guide](../index.md) · [Next · 039](../039/script.md)

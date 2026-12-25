<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/039/script.md

PURPOSE:
Record a practical demonstration of The if statement in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 039 · The if statement

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The if statement](../../../../../lessons/learning-c/04-decisions-and-valid-input.md)

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** Must an if statement always have an else?

**Sammy.** Look at this one check on its own. We want a message only if the completed count is larger than the total. Start at five and five, then read the test out loud.

## 0:22–0:58 · Equal

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The if statement — worked example and result](screen.svg)

```c
int total = 5, completed = 5;
if (completed > total) {
    puts("Counts do not fit the rule.");
}
```

**Sammy.** The braces mark the statements controlled by the test. With five completed there’s nothing to print. Change the second five to six and run the same comparison again. This time we enter the braces.

## 0:58–1:40 · Next value

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Equal — 5 > 5 is false. Next value — 6 > 5 is true. Body — print warning](trace.svg)

**Sammy.** Which pair of braces would you put a second warning inside?

**Islam.** The ones immediately after the condition. That way the second warning appears only when the first one does.

*Islam turns back to the example.*

**Islam.** How do we tell the difference between skipping the message and stopping the program?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Body

**Sammy.** Add a print call just after the closing brace. You’ll see it in both cases. Only the message inside depends on the condition.

*Hold on the result while Islam checks it against the example.*

```text
5 completed: no message
6 completed: warning
```

**Pause and practise** · Try a condition that succeeds and one that fails.

[Previous · 038](../038/script.md) · [C video guide](../index.md) · [Next · 040](../040/script.md)

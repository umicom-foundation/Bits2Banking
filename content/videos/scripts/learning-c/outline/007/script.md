<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/007/script.md

PURPOSE:
Record a practical demonstration of Comments in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 007 · Comments

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Comments](../../../../../lessons/learning-c/workshops/read-a-statement.md)

## 0:00–0:22 · The question

*Sammy and Islam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Islam.** Can I leave this calculation in the file and see the result without it?

**Sammy.** Yes. First run the program with the assignment in place. Now type two slashes immediately before that one assignment. Save the file and build it again.

## 0:22–0:58 · Initialise

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Comments — worked example and result](screen.svg)

```c
int count = 3;
// count = count + 1;
printf("Measurements: %d\n", count);
```

**Sammy.** The slashes start a line comment in C99 and later. The declaration above still runs and the printing line below still runs. For a longer note you can also use the opening slash and star, then close with a star and slash.

## 0:58–1:40 · Comment

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Initialise — 3. Comment — skip update. Print — 3](trace.svg)

**Sammy.** What did we change between the two runs besides saving and rebuilding?

**Islam.** Only the two slashes. That makes it much easier to explain why the four became a three.

*Islam turns back to the example.*

**Islam.** What if I move those two slashes to the start of the print line instead?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Print

**Sammy.** Restore the assignment first. The count becomes four again, but the program no longer prints it. Put the print line back and confirm the result.

*Hold on the result while Islam checks it against the example.*

```text
Original run: 4
Edited run:   3
```

**Pause and practise** · Disable one assignment and predict the output.

[Previous · 006](../006/script.md) · [C video guide](../index.md) · [Next · 008](../008/script.md)

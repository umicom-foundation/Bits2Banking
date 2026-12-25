<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/014/script.md

PURPOSE:
Record a practical demonstration of Printing with printf in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 014 · Printing with printf

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Printing with printf](../../../../../lessons/learning-c/workshops/read-a-statement.md)

## 0:00–0:22 · The question

*At the workstation, Islam pauses before the next step. Use the left pane of @image1.*

**Islam.** Which part of this line actually appears on the screen?

**Sammy.** Read the text between the quotation marks. Stop at the percent sign. That’s a place for printf to insert a value. Follow the comma to see where that value comes from.

## 0:22–0:58 · Literal

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Printing with printf — worked example and result](screen.svg)

```c
int count = 4;
printf("Measurements: %d\n", count);
puts("Done");
```

**Sammy.** The letter d asks for a signed decimal integer. The backslash and n together give a newline. Now remove only that escape in your practice copy and keep the second output call in place.

## 0:58–1:40 · Conversion

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Literal — Measurements. Conversion — %d → 4. Line break — \n](trace.svg)

**Sammy.** Where could I add a full stop so it appears immediately after the number?

**Islam.** Inside the quotes, just after the d and before the newline. I’d leave the variable where it is.

*Islam turns back to the example.*

**Islam.** Will puts start on a new line by itself?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Line break

**Sammy.** It adds a newline after its own message. Without the first newline you’ll see the four and Done together. Restore the escape and compare the two runs.

*Hold on the result while Islam checks it against the example.*

```text
Measurements: 4
Done
```

**Pause and practise** · Find the text and the newline in a call.

[Previous · 013](../013/script.md) · [C video guide](../index.md) · [Next · 015](../015/script.md)

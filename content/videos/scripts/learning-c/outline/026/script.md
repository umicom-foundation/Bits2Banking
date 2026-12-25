<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/026/script.md

PURPOSE:
Record a practical demonstration of Control characters in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 026 · Control characters

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Control characters](../../../../../lessons/learning-c/write-a-report-with-escape-sequences.md)

**Before recording** · Use `print_escaped_report.c`. Show the control bytes in hexadecimal beside the actual terminal display. Keep the terminal’s tab settings unchanged between takes.

## 0:00–0:22 · The question

*At the workstation, Adam pauses before the next step. Use the left pane of @image1.*

**Adam.** How does a single line in the editor turn into two rows on screen?

**Sammy.** Look between the words Field and Value. The backslash and t stand for a horizontal tab. Follow the text until you reach backslash n. That takes us to the next line.

## 0:22–0:58 · Tab

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Control characters — worked example and result](screen.svg)

```c
puts("Field\tValue\nChecks\t14");
```

**Sammy.** A tab moves to a tab stop, so the number of spaces can vary. A carriage return can move back to the start of a line. A backspace can move back one position. Neither guarantees erasure.

## 0:58–1:40 · Newline

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Tab — \t. Newline — \n. More controls — \r   \b](trace.svg)

**Sammy.** If I change Field to a much longer heading, what might happen to the second column?

**Adam.** It could move to the next tab stop. I’d use a field width if the columns needed to line up.

*Adam turns back to the example.*

**Adam.** Why do we print the control codes as numbers in the longer program?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · More controls

**Sammy.** A terminal may interpret them and change what you see. Printing the numeric values lets you compare all four even when the cursor movement is hard to see.

*Hold on the result while Adam checks it against the example.*

```text
Field   Value
Checks  14
```

**Pause and practise** · Distinguish newline, tab, carriage return and backspace.

[Previous · 025](../025/script.md) · [C video guide](../index.md) · [Next · 027](../027/script.md)

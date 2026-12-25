<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/114/script.md

PURPOSE:
Record a practical demonstration of List with l in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 114 · List with l

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [List with l](../../../../../lessons/learning-c/open-and-list-a-file-in-ed.md)

## 0:00–0:22 · The question

*At the workstation, Sara pauses before the next step. Use the left pane of @image1.*

**Sara.** The last line looks right. How would I spot an extra space at the end?

**Sammy.** We’ll look at the same line two ways. First print the fourth line with p. Now type four followed by a lowercase L. That’s the list command. Look at the last character it shows.

## 0:22–0:58 · Print

*Show the numbered practice buffer. Keep editor commands separate from text being entered. Allow about 15 seconds for the close-up.*

![List with l — worked example and result](screen.svg)

```text
4p
4l
.n
```

**Sammy.** GNU ed marks the end of a listed line with a dollar sign. If there were a space after pending, you’d see a gap before the marker. Now use a dot followed by n to display the current line with its number.

## 0:58–1:40 · List

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Print — 4p. List — 4l. Current line — .n](trace.svg)

**Sammy.** How would you show the number next to the line you’ve just listed?

**Sara.** A dot means the current line. I’d put n after the dot and press Enter.

*Sara turns back to the example.*

**Sara.** Is that dollar sign part of the text we’re about to save?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Current line

**Sammy.** No. Print the line normally again and it disappears. As a line address the dollar sign means the last line. Compare dollar p with four p while the buffer has four lines.

*Hold on the result while Sara checks it against the example.*

```text
Export: pending
Export: pending$
4  Export: pending
```

**Pause and practise** · Identify the end marker and distinguish it from a line address.

[Previous · 113](../113/script.md) · [C video guide](../index.md) · [Next · 115](../115/script.md)

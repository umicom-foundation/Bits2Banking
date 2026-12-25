<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/111/script.md

PURPOSE:
Record a practical demonstration of Line editors in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 111 · Line editors

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Line editors](../../../../../lessons/learning-c/open-and-list-a-file-in-ed.md)

**Before recording** · Use GNU ed. Check `ed --version` in Bash or the full MSYS2 path in PowerShell. Open only the practice copy you prepare for this sequence.

## 0:00–0:22 · The question

*Sammy and Sara compare the lesson with the screen in the office. Use the left pane of @image1.*

**Sara.** How do you edit a file if you can’t see the whole page?

**Sammy.** Before we open the line editor, make a practice copy of the three lines on the right. Save it as report-notes.txt with a newline after each line. We’ll use these notes throughout the next few videos.

## 0:22–0:58 · Original

*Show the three lines in the editor before previewing the ed commands. Allow about 15 seconds for the close-up.*

![Line editors — worked example and result](screen.svg)

```text
1,$n
2p
```

**Sammy.** The left pane is a preview of two commands. A line editor works with a copy in memory called a buffer. We can ask for the numbered contents or just one line. Point to the second line in your copy.

## 0:58–1:40 · Working copy

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Original — file on disk. Working copy — buffer. Show a line — 2p](trace.svg)

**Sammy.** Can you describe the difference between the file and the buffer before we start editing?

**Sara.** They start with the same text. Editing changes the working copy until I choose to write it.

*Sara turns back to the example.*

**Sara.** If I type 2p in PowerShell, will it show that line?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Show a line

**Sammy.** Those commands belong inside ed. For now, use your usual editor to prepare the file. Check the spelling and use LF line endings so the byte counts will match our next screen.

*Hold on the result while Sara checks it against the example.*

```text
Umicom check report
Window: passed
Database: pending
```

**Pause and practise** · Compare the file on disk with its working copy in memory.

[Previous · 110](../110/script.md) · [C video guide](../index.md) · [Next · 112](../112/script.md)

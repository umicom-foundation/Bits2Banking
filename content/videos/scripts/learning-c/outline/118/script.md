<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/118/script.md

PURPOSE:
Record a practical demonstration of Delete with d in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 118 · Delete with d

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Delete with d](../../../../../lessons/learning-c/change-and-save-a-file-in-ed.md)

## 0:00–0:22 · The question

*At the workstation, Sara pauses before the next step. Use the left pane of @image1.*

**Sara.** The export line used to be number four. Is it still safe to use four d?

**Sammy.** Let’s check before changing anything. Print lines four and five with their numbers. Four is the database result now. We want to keep that. The temporary export entry has moved to five.

## 0:22–0:58 · Verify

*Show the numbered practice buffer. Keep editor commands separate from text being entered. Allow about 15 seconds for the close-up.*

![Delete with d — worked example and result](screen.svg)

```text
4,5n
5p
5d
1,$n
w
```

**Sammy.** Only when the fifth line matches Export pending, enter five d. There’s no text entry this time. Check the four remaining lines against the example before you write the practice file.

## 0:58–1:40 · Remove

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Verify — 5p. Remove — 5d. Review — 1,$n](trace.svg)

**Sammy.** What would have happened if you’d used the old number?

**Sara.** We would have lost the database result from the buffer and kept the temporary export entry.

*Sara turns back to the example.*

**Sara.** What can I do if I spot the wrong deletion before saving?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Review

**Sammy.** If that was your last edit, use u to undo it and list the lines again. Once the intended four lines are present, type w. Keep the editor open.

*Hold on the result while Sara checks it against the example.*

```text
1  Umicom check report
2  Run: local
3  Window: passed
4  Database: failed
```

**Pause and practise** · Verify the current line numbers before removing the practice entry.

[Previous · 117](../117/script.md) · [C video guide](../index.md) · [Next · 119](../119/script.md)

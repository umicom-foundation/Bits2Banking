<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/115/script.md

PURPOSE:
Record a practical demonstration of Write with w in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 115 · Write with w

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Write with w](../../../../../lessons/learning-c/change-and-save-a-file-in-ed.md)

**Before recording** · In the second window, run `Get-Content -LiteralPath .\report-notes.txt` in PowerShell or `cat report-notes.txt` in Bash. Repeat the same command after writing.

## 0:00–0:22 · The question

*Sammy and Adam compare the lesson with the screen in the office. Use the left pane of @image1.*

**Adam.** We can see four lines in ed. Why does the file still have three?

**Sammy.** Open a second terminal in the same practice folder. Display the file there with Get-Content in PowerShell or cat in Bash. Now return to the editor and ask for the numbered buffer.

## 0:22–0:58 · Buffer

*Show the numbered practice buffer. Keep editor commands separate from text being entered. Allow about 15 seconds for the close-up.*

![Write with w — worked example and result](screen.svg)

```text
1,$n
w
$=
```

**Sammy.** Check the fourth line is Export pending. Type w and press Enter. The editor writes the buffer to the current practice file. With the exact LF text on screen that is sixty-nine bytes. Read the file again in the other terminal.

## 0:58–1:40 · Write

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Buffer — 4 lines. Write — w. Disk — 4 lines](trace.svg)

**Sammy.** Which window should you check if you want evidence that the write reached the file?

**Adam.** The other terminal. I’d read the file there again instead of relying on the editor display.

*Adam turns back to the example.*

**Adam.** Has w closed the editor?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Disk

**Sammy.** Look for the prompt. We’re still in ed. Type dollar equals and check for four. Keep this session open so we can correct the database entry next.

*Hold on the result while Adam checks it against the example.*

```text
Before write: 3 on disk
w reports 69 bytes
Last line number: 4
```

**Pause and practise** · Compare the saved file with the buffer.

[Previous · 114](../114/script.md) · [C video guide](../index.md) · [Next · 116](../116/script.md)

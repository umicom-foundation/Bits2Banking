<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/112/script.md

PURPOSE:
Record a practical demonstration of Opening a file in ed in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 112 · Opening a file in ed

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Opening a file in ed](../../../../../lessons/learning-c/open-and-list-a-file-in-ed.md)

**Before recording** · In Bash the opening command is `ed -p 'ed> ' report-notes.txt`. Use the PowerShell version on screen on Windows. Type neither the editor prompt nor the byte count.

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** I opened the file. Why did I get a number instead of the contents?

**Sammy.** Use the command on the left in PowerShell if GNU ed is in the MSYS2 location shown. The prompt option gives us a visible reminder of which program is waiting for input.

## 0:22–0:58 · Bytes

*Show the PowerShell command first. Switch to ed commands only after the prompt appears. Allow about 15 seconds for the close-up.*

![Opening a file in ed — worked example and result](screen.svg)

```powershell
& 'C:\msys64\usr\bin\ed.exe' -p 'ed> ' report-notes.txt
```

**Sammy.** With the exact three lines, LF endings and no byte order mark, the first number is fifty-three bytes. At the new prompt type dollar equals and press Enter. That gives the number of the last line. Now print line two.

## 0:58–1:40 · Last line

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Bytes — 53. Last line — $= → 3. Print — 2p](trace.svg)

**Sammy.** Which number would you use to find the last entry, fifty-three or three?

**Islam.** Three. Fifty-three includes all the bytes in the file, including line endings.

*Islam turns back to the example.*

**Islam.** What if my byte count differs but the line count is three?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Print

**Sammy.** Compare the line endings and the file encoding before editing. Use the numbered listing command from the previous screen. Keep the practice buffer open with Database pending on line three.

*Hold on the result while Islam checks it against the example.*

```text
53
ed> $=
3
ed> 2p
Window: passed
```

**Pause and practise** · Start the editor with a visible prompt and inspect the line count.

[Previous · 111](../111/script.md) · [C video guide](../index.md) · [Next · 113](../113/script.md)

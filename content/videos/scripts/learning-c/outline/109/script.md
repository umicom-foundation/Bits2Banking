<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/109/script.md

PURPOSE:
Record a practical demonstration of Command-line capstone in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 109 · Command-line capstone

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Command-line capstone](../../../../../lessons/learning-c/build-a-command-line-check-report.md)

**Before recording** · Save the four lines using the lesson’s plain text format, including the last newline. Run `check_report_cli.exe` from the folder containing the practice file.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Islam reads it aloud. Use the left pane of @image1.*

**Islam.** How can I tell whether the report counted every line?

**Sammy.** Create check-results.txt in the practice folder. Type pass, skip, fail and pass on separate lines. Press Enter after the last word too. Before we run the program, put a mark beside each result.

## 0:22–0:58 · Read

*Bring the terminal forward. Type one command at a time and hold on the prompt after each. Allow about 15 seconds for the close-up.*

![Command-line capstone — worked example and result](screen.svg)

```powershell
Get-Content .\check-results.txt
.\check_report_cli.exe check-results.txt
```

**Sammy.** Compare the file with the three totals. They add to four. Open read_results and point to the checks for a complete line and a recognised word. The program keeps the counts local until it has accepted the input.

## 0:58–1:40 · Classify

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Read — 4 lines. Classify — 2 + 1 + 1. Check total — 4](trace.svg)

**Sammy.** If a skip were counted as a pass, would adding the three totals catch it?

**Islam.** The sum could still be four. We also need to compare the individual counts with our marks.

*Islam turns back to the example.*

**Islam.** What if a line says something the reader doesn’t recognise?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Check total

**Sammy.** In a practice copy, change one word to an invalid spelling. Expect the error path instead of a partial report. Restore the spelling and check all three totals.

*Hold on the result while Islam checks it against the example.*

```text
pass
skip
fail
pass
Passed: 2
Failed: 1
Skipped: 1
```

**Pause and practise** · Build the report from a file and check its totals.

[Previous · 108](../108/script.md) · [C video guide](../index.md) · [Next · 110](../110/script.md)

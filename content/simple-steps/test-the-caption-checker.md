<!--
Umicom Bits2Banking
File: content/simple-steps/test-the-caption-checker.md

PURPOSE:
Practise the checks taught in outline-suite.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a failing comparison and check the correction

## 1. Start with the five supplied files

[Prepare the folder](../start/computer-to-c/caption-tests/00-files.md). Save the files below. Check the names carefully. The program opens them in the terminal's current folder.

Main program · [outline-suite.c](../labs/native/score-series/outline-suite.c)

Save these supporting files in the same folder. [topic-list.h](../labs/native/score-series/topic-list.h) and [topic-list.c](../labs/native/score-series/topic-list.c) · [topic-text.h](../labs/native/score-series/topic-text.h) and [topic-text.c](../labs/native/score-series/topic-text.c) · [topic-file.h](../labs/native/score-series/topic-file.h) and [topic-file.c](../labs/native/score-series/topic-file.c) · [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [topic-diff.h](../labs/native/score-series/topic-diff.h) and [topic-diff.c](../labs/native/score-series/topic-diff.c)

Input for this exercise · [loop-outline.txt](../labs/native/score-series/loop-outline.txt) · [loop-order.txt](../labs/native/score-series/loop-order.txt) · [loop-swapped.txt](../labs/native/score-series/loop-swapped.txt) · [loop-revised.txt](../labs/native/score-series/loop-revised.txt) · [loop-repeat.txt](../labs/native/score-series/loop-repeat.txt)

## 2. Establish the expected result

Run the compiler command. If you see a diagnostic, compare the filenames with the [compiler reference](../wiki/caption-tests.md). Run the second command, then read the status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-suite.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o outline-suite.exe
.\outline-suite.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-suite.c topic-list.c topic-text.c topic-file.c bounded.c topic-diff.c -o outline-suite
./outline-suite
echo $?
```

![Read the five decisions](../assets/illustrations/c-workshop/score-series/outline-test-08-result.svg)

The repeated entry is deliberate. The last check expects a refusal on line three and preservation of the original list.

## 3. Introduce one wrong expectation

1. Open `outline-suite.c`. In the case for `loop-swapped.txt`, change `{0, 0, 2}` to `{0, 0, 1}`. Keep the two input titles unchanged.
2. Save, compile and run again. Look for `loop-swapped.txt FAIL`, then `Failures 1` and status one. The other four lines should still say `pass`.
3. Read the first two lines of that file beside the original. Each number has the other title. Two entries changed, so put the two back in the expected result. Save, compile and run once more.

If every case fails, check the working folder and filenames first. The last test needs a duplicate row. A missing file gives a different result.

[Worked lesson](../start/computer-to-c/caption-tests/08-caption-checks.md) · [Episode 500](../videos/scripts/meet-umicom/500-caption-checks.md) · [Chapter contents](../start/computer-to-c/caption-tests/index.md)

<!-- The original description is retained with the earlier lesson below.

Add a sixth case without weakening the five existing checks.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Add another test case for a missing print

A printer leaves out the lobby photograph. No other number or caption changes. Keep this example so that you can repeat the check after editing the comparison.

## 1. Check the new file

1. [Open the practice folder](../start/computer-to-c/caption-tests/00-files.md). Compare `missing-lobby.csv` with `approved-prints.csv`. Photo 44 is the only missing entry.
2. Predict the result. There is one missing picture, no extra and no wording change. The ordered comparison must also fail because the counts differ.
3. Run [the original five checks](../start/computer-to-c/caption-tests/08-caption-checks.md) before you change anything. Stop and investigate unexpected results.

## 2. Add one row

Save a copy of `caption-checks.c` as `six-checks.c`. Find the line in `tests` that starts with `{"extra-label.csv"`. Insert this complete row immediately above it. Keep the comma at the end.

```c
        {"missing-lobby.csv", {1, 0, 0}, 0},
```

Leave the check for the repeated number after the loop. The new file can be read, so the new check belongs inside the table.

## 3. Compile your copy

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra six-checks.c check-labels.c album-file.c album.c csv-picture.c record.c -o six-checks.exe
.\six-checks.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra six-checks.c check-labels.c album-file.c album.c csv-picture.c record.c -o six-checks
./six-checks
```

You should see six PASS lines and `Failed checks 0`. If you see five, check the program name. If one check fails, compare the two rows of numbers and confirm that the new file has no extra blank line.

## 4. Try a wording change on its own

Read `short-lobby.csv`. Photo 44 is still there but its caption now says Lift. Write the row on paper. The four values should be `0, 0, 1, 0`. The last value is zero because the records differ even though the numbers remain in order.

[Read the results](../wiki/caption-tests.md) · [Test lessons](../start/computer-to-c/caption-tests/index.md)

[Which line changed?](../start/computer-to-c/compare-lines/index.md).

-->

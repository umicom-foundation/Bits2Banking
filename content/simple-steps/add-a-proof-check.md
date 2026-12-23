<!--
Umicom Bits2Banking
File: content/simple-steps/add-a-proof-check.md

PURPOSE:
Practise the checks taught in check-outline-regression.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Add a regression check for a trailing space

## 1. Check the original results

[Create a practice folder](../start/computer-to-c/line-tests/00-files.md). Save the following files together.

Main program · [check-outline-regression.c](../labs/native/score-series/check-outline-regression.c)

Save these supporting files in the same folder. [course-line.h](../labs/native/score-series/course-line.h) and [course-line.c](../labs/native/score-series/course-line.c) · [course-sample.h](../labs/native/score-series/course-sample.h) and [course-sample.c](../labs/native/score-series/course-sample.c) · [course-expect.h](../labs/native/score-series/course-expect.h) and [course-expect.c](../labs/native/score-series/course-expect.c) · [outline-column.h](../labs/native/score-series/outline-column.h) and [outline-column.c](../labs/native/score-series/outline-column.c)

Choose your terminal. Type the first command on a single line. If you see an error, check the [compiler reference](../wiki/line-tests.md) and correct it before running the other commands.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-outline-regression.c course-line.c course-sample.c course-expect.c outline-column.c -o check-outline-regression.exe
.\check-outline-regression.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-outline-regression.c course-line.c course-sample.c course-expect.c outline-column.c -o check-outline-regression
./check-outline-regression
echo $?
```

![Inspect the named results](../assets/illustrations/c-workshop/score-series/reader-check-12-result.svg)

Check each name and the total. If the last three report errors, check whether your C library can create a temporary file.

## 2. Add the new case

1. Open `check-outline-regression.c`. Find the call that records `Prefix`.
2. On the next line type the following call. There is one space between the last `s` and the closing quote.

```c
    record("Trailing space", changed_column(line, "43. Nested loops ") != 17, &failures);
```

3. Count the original 16 bytes. The space in the second string is at position 17. The original ends there.
4. Save, compile and run again. Look for `Trailing space  pass` below `Prefix`. The total should still be zero.

## 3. Check that the test can fail

Change 17 to 16. Repeat the three commands. The new row should say `FAIL` and the total should be 1. Restore 17 and repeat. If you still see seven checks, check the saved filename and the executable you launched.

[Worked lesson](../start/computer-to-c/line-tests/12-proof-suite.md) · [Episode 540](../videos/scripts/meet-umicom/540-proof-suite.md) · [Chapter contents](../start/computer-to-c/line-tests/index.md)

<!-- The original description is retained with the earlier lesson below.

Add a check for a trailing space.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Add a check for a trailing space

You are going to leave an extra space at the end of one caption. Can the comparison tell you where it is?

## 1. Start from six checks

Follow [the regression suite lesson](../start/computer-to-c/line-tests/12-proof-suite.md). Keep `proof-suite.c` unchanged. In your editor choose **Save As** and save a practice copy named `space-check.c` in the same folder. Verify the new filename in the tab.

## 2. Add a seventh job

Find the line that starts with `{"Zero byte",`. Insert the following two lines **above** it. Include the final comma. There is one ordinary space after the second t, just before the backslash.

```c
        {"Trailing space", PROOF_TEXT("Lift\n"), PROOF_TEXT("Lift \n"),
         1, {{REVIEW_EQUAL, 0}}},
```

That prediction deliberately ignores the space. Save your copy. The loop works out the number of jobs from the array, so you can leave the loop alone.

## 3. Ask the program to show you the mistake

In PowerShell 7 type the following commands. Stop if the compiler reports an error.

```powershell
gcc -std=c17 -Wall -Wextra space-check.c proof-check.c line-review.c line-cells.c sample-lines.c -o space-check.exe
.\space-check.exe
$LASTEXITCODE
```

In Ubuntu Bash use these instead.

```bash
gcc-14 -std=c17 -Wall -Wextra space-check.c proof-check.c line-review.c line-cells.c sample-lines.c -o space-check
./space-check
echo $?
```

Look for this part of the output.

```text
FAIL  Trailing space  Line 1
Expected  Same  0
Received  Text differs  5
PASS  Zero byte
Checks 7  Failed 1
```

Expect status 1. Why did the last check still run? The program can continue after a wrong prediction.

## 4. Correct the prediction

The four letters agree. At position 5 the first sample reaches its line ending. The other has a space. In your **Trailing space** job only, change `{REVIEW_EQUAL, 0}` to `{REVIEW_TEXT, 5}`. Leave the text as it was.

Save, compile and run again. Expect `PASS  Trailing space`, `Checks 7  Failed 0` and status 0. If you see six checks, make sure you compiled `space-check.c` and ran the program you just built.

[Read a failure message](../wiki/line-tests.md) · [Return to the lessons](../start/computer-to-c/line-tests/index.md)

[Can one added caption explain three differences?](../start/computer-to-c/align-lines/index.md).

-->

<!--
Umicom Bits2Banking
File: content/simple-steps/add-a-proof-check.md

PURPOSE:
Add a check for a trailing space.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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

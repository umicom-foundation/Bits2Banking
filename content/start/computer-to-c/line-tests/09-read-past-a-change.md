<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/09-read-past-a-change.md

PURPOSE:
Verify that a mismatch does not hide a matching line later in the file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep checking after a difference

**How can a test tell whether the loop read the next pair?**

## 1. Write two predictions

Compare lesson 43 with the changed capital letter. Both files then contain the same title for lesson 50. Write the expected columns in order, first 12 and then 0.

![Plan two different results. Pair 2   same switch title         0](../../../assets/illustrations/c-workshop/score-series/reader-check-09-trace.svg)

## 2. Read `check-scan-continues.c`

Save these supporting files in the same folder. [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c) · [course-duo.h](../../../labs/native/score-series/course-duo.h) and [course-duo.c](../../../labs/native/score-series/course-duo.c) · [course-sample.h](../../../labs/native/score-series/course-sample.h) and [course-sample.c](../../../labs/native/score-series/course-sample.c) · [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Save [check-scan-continues.c](../../../labs/native/score-series/check-scan-continues.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-duo.h"
#include "course-sample.h"
#include "outline-column.h"

int main(void)
{
    const char a[] = "43. Nested loops\n50. The switch Statement\n";
    const char b[] = "43. Nested Loops\n50. The switch Statement\n";
    FILE *left = sample_bytes(a, sizeof a - 1);
    if (!left)
        return 2;
    FILE *right = sample_bytes(b, sizeof b - 1);
    if (!right) {
        fclose(left);
        return 2;
    }
    struct course_duo pair = {0};
    size_t expected[] = {12, 0};
    int ok = 1;
    for (size_t i = 0; i < 2; ++i) {
        if (read_duo(left, right, &pair) != 1 ||
            pair.a != COURSE_TEXT || pair.b != COURSE_TEXT) {
            ok = 0;
            break;
        }
        size_t col = changed_column(pair.first.text, pair.second.text);
        printf("Pair %zu  Column %zu\n", i + 1, col);
        if (col != expected[i])
            ok = 0;
    }
    if (ok && read_duo(left, right, &pair) != 0)
        ok = 0;
    free_duo(&pair);
    int x = fclose(left);
    int y = fclose(right);
    return x || y ? 2 : !ok;
}
```

The test requires two complete pairs. It compares a result against the matching entry in `expected` for each pair. A further call should report that both inputs have ended. It is the test's loop that reads both pairs, so this check covers the helpers it calls.

### Using `course-duo.c`

The two streams have independent line buffers. Check the result for each side before using any text. After the last pair, release both allocations together.

## 3. Build and check the result

Choose one terminal in the folder containing `check-scan-continues.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-scan-continues.c course-line.c course-duo.c course-sample.c outline-column.c -o check-scan-continues.exe
.\check-scan-continues.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-scan-continues.c course-line.c course-duo.c course-sample.c outline-column.c -o check-scan-continues
./check-scan-continues
echo $?
```

**Expected result**

![Read the second answer. Pair 2  Column 0](../../../assets/illustrations/c-workshop/score-series/reader-check-09-result.svg)

A zero column on the second pair means the two strings agree. A missing pair is a different result and would fail the check.

**Try it yourself.** Change `switch` to `Switch` in the second sample only. Recompile. Find the new column for pair two. The first result should stay at 12 and the test should return 1.

[Practice guide](../../../simple-steps/add-a-proof-check.md) · [File and compiler reference](../../../wiki/line-tests.md)

[Previous](08-inside-the-string.md) · [Episode 537](../../../videos/scripts/meet-umicom/537-read-past-a-change.md) · [Next](10-far-column.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Make sure an earlier spelling change cannot hide a later input problem.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check for invalid input after a difference

The first letters in East and West give you an answer straight away. Now suppose somebody saved a carriage return on its own at the end of West. Can you say you checked the whole line?

## 1. Predict which result takes priority

Compare `9,East\n` with `9,West\r`. The first different letter is at column 3. The reader expects LF after the CR at position 7. It reaches the end of the stream instead. The program should tell us why it cannot finish this line.

![The words differ before an unsupported lone carriage return.](../../../assets/illustrations/office-video/checks-read-past-a-change-desk.png)

## 2. Save `read-past-a-change.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"

int main(void)
{
    const struct Sample original = PROOF_TEXT("9,East\n");
    const struct Sample copy = PROOF_TEXT("9,West\r");
    const struct ExpectedLine expected[] = {
        {REVIEW_FAILURE, 7}
    };
    const size_t count = sizeof expected / sizeof expected[0];
    return check_proof("Unfinished ending", original, copy, expected, count);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-past-a-change.c proof-check.c line-review.c line-cells.c sample-lines.c -o read-past-a-change.exe
.\read-past-a-change.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-past-a-change.c proof-check.c line-review.c line-cells.c sample-lines.c -o read-past-a-change
./read-past-a-change
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  Unfinished ending
```

After the first different letter the reader finishes both lines. An invalid value replaces the earlier spelling report with the location of the input problem. A read error would also stop the comparison. This check only accepts a format rejection.

![A valid ending lets the earlier text difference be reported.](../../../assets/illustrations/office-video/checks-read-past-a-change-result.png)

## 5. Try one change

Put `\n` immediately after `\r` in the copy. Now the ending is valid. Expect the old prediction to fail. Change it to `{REVIEW_TEXT, 3}` and repeat.

[Previous](08-inside-the-string.md) · [Next](10-far-column.md) · [Course contents](index.md) · [Office conversation 537](../../../videos/scripts/meet-umicom/537-read-past-a-change.md)

-->

<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/11-endings-table.md

PURPOSE:
Exercise LF, CRLF and an unterminated final line with the same title.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test three ways a line can end

**What should stay the same when the line ending changes?**

## 1. Compare the three rows

Each row has the text `43. Nested loops`. The first adds a newline, the second adds a carriage return and newline, and the third has no line ending. Predict the number of text bytes for each.

![Separate text from its ending. No ending        16              0](../../../assets/illustrations/c-workshop/score-series/reader-check-11-trace.svg)

## 2. Read `check-title-ending.c`

Save these supporting files in the same folder. [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c) · [course-sample.h](../../../labs/native/score-series/course-sample.h) and [course-sample.c](../../../labs/native/score-series/course-sample.c) · [course-expect.h](../../../labs/native/score-series/course-expect.h) and [course-expect.c](../../../labs/native/score-series/course-expect.c)

Save [check-title-ending.c](../../../labs/native/score-series/check-title-ending.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-expect.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *text = "43. Nested loops";
    const struct { const char *label, *data; int ended; } rows[] = {
        {"LF", "43. Nested loops\n", 1},
        {"CRLF", "43. Nested loops\r\n", 1},
        {"No ending", "43. Nested loops", 0}
    };
    int result = 0;
    for (size_t i = 0; i < sizeof rows / sizeof rows[0]; ++i) {
        int status = expect_single(rows[i].data, strlen(rows[i].data), text, rows[i].ended);
        printf("%s  Status %d\n", rows[i].label, status);
        if (status > result)
            result = status;
    }
    return result;
}
```

The helper checks the text and its length, the ending flag and the result of reading once more. It returns 0 for agreement, 1 for an unexpected result and 2 for a problem preparing or reading the sample. The loop retains the highest status.

### How `course-expect.c` works

Check one complete line, the presence of its ending and the absence of another line. Return a different status for an unexpected result and a stream problem.

<details markdown="1">
<summary>Read course-expect.h</summary>

```c
#ifndef BTB_COURSE_EXPECT_H
#define BTB_COURSE_EXPECT_H
#include <stddef.h>

/* Return zero for agreement, one for a failed expectation, two for trouble. */
int expect_single(const char *data, size_t count, const char *text, int ended);
#endif
```

</details>

<details markdown="1">
<summary>Read course-expect.c</summary>

```c
#include "course-expect.h"
#include "course-sample.h"
#include "course-line.h"
#include <stdlib.h>
#include <string.h>

int expect_single(const char *data, size_t count, const char *text, int ended)
{
    FILE *io = sample_bytes(data, count);
    if (!io)
        return 2;
    struct course_line line = {0};
    enum course_read first = read_course_line(io, &line);
    int status;
    if (first == COURSE_FAILURE)
        status = 2;
    else if (first != COURSE_TEXT || line.ended != ended ||
             line.size != strlen(text) || strcmp(line.text, text))
        status = 1;
    else {
        enum course_read after = read_course_line(io, &line);
        status = after == COURSE_FAILURE ? 2 : after != COURSE_END;
    }
    free(line.text);
    return fclose(io) ? 2 : status;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `check-title-ending.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-title-ending.c course-line.c course-sample.c course-expect.c -o check-title-ending.exe
.\check-title-ending.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-title-ending.c course-line.c course-sample.c course-expect.c -o check-title-ending
./check-title-ending
echo $?
```

**Expected result**

![Run all three cases. No ending  Status 0](../../../assets/illustrations/c-workshop/score-series/reader-check-11-result.svg)

The third flag is zero because the line lacks an ending. All three statuses are zero when the results match their own expectations.

**Try it yourself.** Change the flag for the last row from 0 to 1 without adding a newline. Expect only the last check to report status 1. Restore the flag. Then add a second newline to the first sample. Which check detects the extra line?

[Practice guide](../../../simple-steps/add-a-proof-check.md) · [File and compiler reference](../../../wiki/line-tests.md)

[Previous](10-far-column.md) · [Episode 539](../../../videos/scripts/meet-umicom/539-endings-table.md) · [Next](12-proof-suite.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Run several checks against the same caption with different endings.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Turn a decision table into C test cases

A colleague asks whether omitting the final newline will change the report. Instead of guessing, put the four endings side by side. Only the ending varies.

## 1. Fill in the table before you type

Our original is `"Lift\n"`. For each alternative write the result and the first different column. Use zero when there is no difference. A missing break belongs at position 5. A carriage return without a following line feed triggers a format error there too.

![Both complete endings agree. No ending and a lone CR are different cases.](../../../assets/illustrations/office-video/checks-endings-table-desk.png)

## 2. Save `endings-table.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"

struct Case {
    const char *name;
    struct Sample copy;
    struct ExpectedLine prediction;
};

int main(void)
{
    const struct Sample original = PROOF_TEXT("Lift\n");
    const struct Case cases[] = {
        {"LF",      PROOF_TEXT("Lift\n"),   {REVIEW_EQUAL, 0}},
        {"CRLF",    PROOF_TEXT("Lift\r\n"), {REVIEW_EQUAL, 0}},
        {"Missing", PROOF_TEXT("Lift"),     {REVIEW_ENDING, 5}},
        {"Lone CR", PROOF_TEXT("Lift\r"),   {REVIEW_FAILURE, 5}}
    };
    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        const struct Case *test = &cases[i];
        int status = check_proof(test->name, original, test->copy,
                                 &test->prediction, 1);
        if (status == 2) return 2;
        if (status == 1) failed = 1;
    }
    return failed;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra endings-table.c proof-check.c line-review.c line-cells.c sample-lines.c -o endings-table.exe
.\endings-table.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra endings-table.c proof-check.c line-review.c line-cells.c sample-lines.c -o endings-table
./endings-table
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  LF
PASS  CRLF
PASS  Missing
PASS  Lone CR
```

Each row bundles the name, the bytes and the prediction. `test` points at the current row. `&test->prediction` gives the helper the address of one expected result. The last two checks both involve column 5, but each expects a different reply.

![The deliberate mistake in the Missing prediction fails just that case.](../../../assets/illustrations/office-video/checks-endings-table-result.png)

## 5. Try one change

Change the Missing prediction to `REVIEW_FAILURE` and leave its column alone. Read the message for that row. The last case should still run. A later pass must not clear the earlier failure.

[Previous](10-far-column.md) · [Next](12-proof-suite.md) · [Course contents](index.md) · [Office conversation 539](../../../videos/scripts/meet-umicom/539-endings-table.md)

-->

<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/12-proof-suite.md

PURPOSE:
Keep separate names and expected outcomes for reader and column regressions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Run seven named regression checks

**How will I know which check failed after a change?**

## 1. Read the names first

A regression check repeats a result that should keep working after a change. The first four cases check where two strings differ. The last three check how the reader handles an empty line, a CRLF ending and a final line without an ending.

![Group the seven checks. Reader    Blank    CRLF    Final](../../../assets/illustrations/c-workshop/score-series/reader-check-12-trace.svg)

## 2. Read `check-outline-regression.c`

Save these supporting files in the same folder. [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c) · [course-sample.h](../../../labs/native/score-series/course-sample.h) and [course-sample.c](../../../labs/native/score-series/course-sample.c) · [course-expect.h](../../../labs/native/score-series/course-expect.h) and [course-expect.c](../../../labs/native/score-series/course-expect.c) · [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Save [check-outline-regression.c](../../../labs/native/score-series/check-outline-regression.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-expect.h"
#include "outline-column.h"
#include <stdio.h>

static int record(const char *name, int status, int *failures)
{
    printf("%s  %s\n", name, status == 0 ? "pass" : status == 1 ? "FAIL" : "error");
    if (status)
        ++*failures;
    return status;
}

int main(void)
{
    const char *line = "43. Nested loops";
    int failures = 0;
    record("Equal", changed_column(line, line) != 0, &failures);
    record("Case", changed_column(line, "43. Nested Loops") != 12, &failures);
    record("Tab", changed_column(line, "43.\tNested loops") != 4, &failures);
    record("Prefix", changed_column(line, "43. Nested") != 11, &failures);
    int a = record("Blank", expect_single("\n", 1, "", 1), &failures);
    int b = record("CRLF", expect_single("43. Nested loops\r\n", 18, line, 1), &failures);
    int c = record("Final", expect_single(line, 16, line, 0), &failures);
    printf("Failed checks %d\n", failures);
    return a == 2 || b == 2 || c == 2 ? 2 : failures != 0;
}
```

Each call to `record` prints a name and a result. It also increments the failure count on a disagreement or an error. The program still runs later checks. A problem with the temporary stream or reader gives status 2. A wrong expectation alone gives status 1.

## 3. Build and check the result

Choose one terminal in the folder containing `check-outline-regression.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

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

**Expected result**

![Inspect the named results. Failed checks 0](../../../assets/illustrations/c-workshop/score-series/reader-check-12-result.svg)

With the original expectations each line should say `pass` and the final total should be zero. A named error needs investigation before interpreting the count.

**Try it yourself.** Change the expected column in `Case` from 12 to 11. Keep the two strings unchanged. Rebuild and find the one failure among the other six results. Restore 12. The practice guide adds a check for a trailing space.

[Practice guide](../../../simple-steps/add-a-proof-check.md) · [File and compiler reference](../../../wiki/line-tests.md)

[Previous](11-endings-table.md) · [Episode 540](../../../videos/scripts/meet-umicom/540-proof-suite.md) · [Next](../align-lines/index.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep independent checks for the cases most likely to break when the reader changes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Run a small regression suite for the line reader

When somebody changes the reader, you can repeat the checks that caught earlier mistakes. A group of tests you keep for that purpose is called a regression suite. Give each check a name that tells you where to look if it fails.

## 1. Choose a small set of proofs

Use two empty files, an extra blank line, a shortened label followed by a matching line, a missing ending, a change beyond position 16 and an invalid byte. Predict the replies before reading the code. The empty case supplies zero expected lines. The helper still asks both readers whether there is more text.

![The suite includes the case of the missing next line.](../../../assets/illustrations/office-video/checks-proof-suite-desk.png)

## 2. Save `proof-suite.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"

struct Job {
    const char *name;
    struct Sample left, right;
    size_t count;
    struct ExpectedLine lines[2];
};

int main(void)
{
    const struct Job jobs[] = {
        {"Empty pair", PROOF_TEXT(""), PROOF_TEXT(""),
         0, {{0, 0}}},
        {"Extra blank", PROOF_TEXT(""), PROOF_TEXT("\n"),
         1, {{REVIEW_RIGHT, 1}}},
        {"Keep next", PROOF_TEXT("44,Lift lobby\n21,Ramp\n"),
         PROOF_TEXT("44,Lift\n21,Ramp\n"),
         2, {{REVIEW_TEXT, 8}, {REVIEW_EQUAL, 0}}},
        {"Final break", PROOF_TEXT("Lift\n"), PROOF_TEXT("Lift"),
         1, {{REVIEW_ENDING, 5}}},
        {"Long label", PROOF_TEXT("8,East entrance lobby\n"),
         PROOF_TEXT("8,East entrance Lobby\n"),
         1, {{REVIEW_TEXT, 17}}},
        {"Zero byte", PROOF_TEXT("5,AB\n"), PROOF_TEXT("5,A\0B\n"),
         1, {{REVIEW_FAILURE, 4}}}
    };
    size_t total = sizeof jobs / sizeof jobs[0], failed = 0;
    for (size_t i = 0; i < total; ++i) {
        const struct Job *j = &jobs[i];
        if (j->count > sizeof j->lines / sizeof j->lines[0]) {
            fprintf(stderr, "Too many expectations for %s\n", j->name);
            return 2;
        }
        int status = check_proof(j->name, j->left, j->right,
                                 j->lines, j->count);
        if (status == 2) return 2;
        if (status == 1) ++failed;
    }
    printf("Checks %zu  Failed %zu\n", total, failed);
    return failed ? 1 : 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra proof-suite.c proof-check.c line-review.c line-cells.c sample-lines.c -o proof-suite.exe
.\proof-suite.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra proof-suite.c proof-check.c line-review.c line-cells.c sample-lines.c -o proof-suite
./proof-suite
```

## 4. Check the result

Compare your terminal with this example.

```text
PASS  Empty pair
PASS  Extra blank
PASS  Keep next
PASS  Final break
PASS  Long label
PASS  Zero byte
Checks 6  Failed 0
```

The first job has a count of zero. Its array storage is unused. The helper checks for the end itself. Each later job needs one or two replies. Status 0 means every prediction held. Status 1 means at least one prediction failed. Status 2 means the run could not finish.

![Six checks are expected to pass. The team proposes a seventh for a trailing space.](../../../assets/illustrations/office-video/checks-proof-suite-result.png)

## 5. Try one change

Follow the [desk exercise](../../../simple-steps/add-a-proof-check.md) to add a seventh check for a trailing space. Start with a deliberately wrong prediction so you can recognise a useful failure.

[Previous](11-endings-table.md) · [Next](../../../simple-steps/add-a-proof-check.md) · [Course contents](index.md) · [Office conversation 540](../../../videos/scripts/meet-umicom/540-proof-suite.md)

[Next · Compare two walks on paper](../align-lines/01-one-extra-stop.md)

-->

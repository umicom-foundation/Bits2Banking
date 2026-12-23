<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/19-boundaries.md

PURPOSE:
Check the expected result and the stored value on both sides of each limit.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check both sides of each limit

Write the expected answers before looking at the validation code. A test case has an input and a prediction. A failure means we need to check where the two disagree.

## 1. Group the examples

Try 0 and 100, then a negative spelling and 101. Try an empty field and four zeroes. A value can be in range after conversion and still have too many digits. Finally try the first and last positions and the two outside them.

![Choose the boundary cases. Score       -1   0       100   101](../../../assets/illustrations/c-workshop/score-series/record-19-trace.svg)

## 2. Read `limits.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c)

Save [limits.c](../../../labs/native/score-series/limits.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include "results.h"

int main(void)
{
    struct test { const char *text; int wanted; };
    const struct test cases[] = {
        {"1: 0", 0}, {"1: 100", 100}, {"1: 101", -1},
        {"1: -1", -1}, {"1: ", -1}, {"1: 0000", -1},
        {"0: 72", -1}, {"3: 33", 33}, {"4: 33", -1}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        struct result row = {2, 73};
        int ok = accept(cases[i].text, &row);
        int expected = cases[i].wanted;
        int pass = expected < 0
            ? (!ok && row.position == 2 && row.score == 73)
            : (ok && row.score == expected &&
               row.position == cases[i].text[0] - '0');
        if (!pass) {
            printf("Check [%s]\n", cases[i].text);
            ++failures;
        }
    }
    printf("Failures: %d\n", failures);
    return failures != 0;
}
```

The test uses −1 as a marker for refusal. Each refusal must also leave the original pair `2: 73` unchanged. A successful call must supply both expected fields. We count disagreements and report their inputs.

## 3. Build and check the result

Choose one terminal in the folder containing `limits.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra limits.c results.c -o limits.exe
.\limits.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra limits.c results.c -o limits
./limits
echo $?
```

![Change one expectation. Check \[1: 100\]](../../../assets/illustrations/c-workshop/score-series/record-19-result.svg)

In a practice copy change the expected score for `1: 100` to −1. Rebuild and expect one failure. Check the rule before changing the implementation. Restore the expected value to 100 and check again.

[Practice guide](../../../simple-steps/check-record-limits.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](18-import.md) · [Episode 139](../../../videos/scripts/meet-umicom/139-exactly-enough.md) · [Next](20-stream-cases.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check a table of valid and invalid records and the destination after rejection.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check both sides of a limit

An editor accepts `North entry` and refuses `North entry!`. How would you catch a later change that accidentally rejects both?

![The maximum ID and title fit. One step beyond either limit fails.](../../../assets/illustrations/office-video/test-near.png)

## Write the expected answers first

1. Try the largest allowed ID and the next integer. Then try the longest allowed title and one additional byte.
2. For a valid line write down the new picture. For a refused line write down the picture that should remain.
3. Put one input and its expected answers into each `struct Case`. Start every case with the same picture to keep the results independent.

Save `check-fields.c` beside [record.c and record.h](06-commit.md).

```c
#include "record.h"
#include <stdio.h>
#include <string.h>

struct Case {
    const char *line;
    enum Field expected;
    int id;
    const char *title;
};

int main(void)
{
    const struct Case cases[] = {
        {"1: A", VALID, 1, "A"},
        {"999: North entry", VALID, 999, "North entry"},
        {"0: Bay", BAD_ID, 5, "Bay 2"},
        {"012: Gate", BAD_ID, 5, "Bay 2"},
        {"1000: Gate", BAD_ID, 5, "Bay 2"},
        {"12x: Gate", BAD_SEPARATOR, 5, "Bay 2"},
        {"12:", BAD_SEPARATOR, 5, "Bay 2"},
        {"12: ", BAD_TITLE, 5, "Bay 2"},
        {"12:  South", BAD_TITLE, 5, "Bay 2"},
        {"12: South ", BAD_TITLE, 5, "Bay 2"},
        {"12: North entry!", BAD_TITLE, 5, "Bay 2"},
        {"12: Bay: east", VALID, 12, "Bay: east"}
    };
    size_t count = sizeof cases / sizeof cases[0];
    size_t failed = 0;
    for (size_t i = 0; i < count; ++i) {
        struct Picture current = {5, "Bay 2"};
        const struct Case *test = &cases[i];
        enum Field got = parse_record(test->line, &current);
        if (got != test->expected || current.id != test->id ||
            strcmp(current.title, test->title) != 0) {
            printf("Case %zu [%s]: %s | %d: [%s]\n", i + 1, test->line,
                   field_message(got), current.id, current.title);
            ++failed;
        }
    }
    printf("%zu cases, %zu failed\n", count, failed);
    return failed != 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra check-fields.c record.c -o check-fields.exe
.\check-fields.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra check-fields.c record.c -o check-fields
./check-fields
```

![The test checks the old ID and title as well as the error code.](../../../assets/illustrations/office-video/test-keep.png)

The expected summary is `12 cases, 0 failed`. A failed case prints the line inside brackets and shows the fields left behind. Use the case number to find the corresponding entry in the table, starting at one.

## Make sure the check can complain

In a practice copy, change **only** the expected ID in case 11 from 5 to 12. Rebuild. Expect `Case 11` and `12 cases, 1 failed`. The program kept the correct ID, so the deliberate mistake is in your expected answer. Put 5 back and repeat the check.

[Previous](18-import.md) · [Next · Can we check a broken file without damaging our own?](20-stream-cases.md) · [Course contents](index.md)

[Read the office conversation for episode 139](../../../videos/scripts/meet-umicom/139-exactly-enough.md) · [Compare the duplicate ID in five languages](27-compare-duplicates.md)

-->

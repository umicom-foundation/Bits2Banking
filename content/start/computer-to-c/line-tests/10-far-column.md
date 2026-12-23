<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/10-far-column.md

PURPOSE:
Verify that the changed letter survives the first increase in capacity.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a change at column 74

**Did the longer title survive the allocation change?**

## 1. Choose a position beyond 63

Locate the word `Ranges` in lesson 11. Make a separate copy of the complete title and change its capital R to a lower-case letter at index 73. Both strings still have 79 text bytes.

![Trace the changed byte. Changed index               73](../../../assets/illustrations/c-workshop/score-series/reader-check-10-trace.svg)

## 2. Read `check-late-byte.c`

Save these supporting files in the same folder. [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c) · [course-duo.h](../../../labs/native/score-series/course-duo.h) and [course-duo.c](../../../labs/native/score-series/course-duo.c) · [course-sample.h](../../../labs/native/score-series/course-sample.h) and [course-sample.c](../../../labs/native/score-series/course-sample.c) · [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Save [check-late-byte.c](../../../labs/native/score-series/check-late-byte.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-duo.h"
#include "course-sample.h"
#include "outline-column.h"
#include <string.h>

int main(void)
{
    const char original[] =
        "11. Fundamental Data Types: int, char, float and double, Their Sizes and Ranges";
    char copy[sizeof original];
    memcpy(copy, original, sizeof original);
    copy[73] = 'r';
    FILE *a = sample_bytes(original, sizeof original - 1);
    if (!a)
        return 2;
    FILE *b = sample_bytes(copy, sizeof copy - 1);
    if (!b) {
        fclose(a);
        return 2;
    }
    struct course_duo pair = {0};
    int complete = read_duo(a, b, &pair) == 1 && pair.a == COURSE_TEXT &&
                   pair.b == COURSE_TEXT && pair.first.size == 79 && pair.second.size == 79;
    int pass = complete && changed_column(pair.first.text, pair.second.text) == 74;
    printf("Both complete %d\nFound column 74 %d\n", complete, pass);
    free_duo(&pair);
    int x = fclose(a);
    int y = fclose(b);
    return x || y ? 2 : !pass;
}
```

The test requires both reads to supply complete lines with the expected lengths. It then checks the position of the change. Comparing only the first 63 bytes would miss it. These samples also check the final line without a newline.

## 3. Build and check the result

Choose one terminal in the folder containing `check-late-byte.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-late-byte.c course-line.c course-duo.c course-sample.c outline-column.c -o check-late-byte.exe
.\check-late-byte.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-late-byte.c course-line.c course-duo.c course-sample.c outline-column.c -o check-late-byte
./check-late-byte
echo $?
```

**Expected result**

![Check length before content. Found column 74 1](../../../assets/illustrations/c-workshop/score-series/reader-check-10-result.svg)

The program expects two ones. The first is a condition for performing the column check.

**Try it yourself.** Change `copy[73]` to `copy[74]` while keeping the assigned letter `'r'`. Predict which output changes. Both lengths remain 79 but the first difference is now at column 75. Restore the index afterwards.

[Practice guide](../../../simple-steps/add-a-proof-check.md) · [File and compiler reference](../../../wiki/line-tests.md)

[Previous](09-read-past-a-change.md) · [Episode 538](../../../videos/scripts/meet-umicom/538-far-column.md) · [Next](11-endings-table.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare a long sample and check the first byte after a chosen boundary.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Place a change at a known distant column

A label printer exports a fixed-width field padded with spaces. Someone suggests checking only the first 4,096 bytes. Can you design a sample that would reveal a missed change just beyond that point?

## 1. Draw the last three positions

Use 4,096 spaces and one letter. Start the array at index 0. The letter belongs at index 4,096, which is printed column 4,097. Follow it with a newline and a terminating zero. You will need 4,099 places in each array.

![Three spaces move the letter to column four.](../../../assets/illustrations/office-video/checks-far-column-desk.png)

## 2. Save `far-column.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "proof-check.h"
#include <string.h>

int main(void)
{
    enum { padding = 4096 };
    char a[padding + 3], b[padding + 3];
    memset(a, ' ', padding);
    a[padding] = 'E';
    a[padding + 1] = '\n';
    a[padding + 2] = '\0';
    memcpy(b, a, sizeof a);
    b[padding] = 'W';

    const struct Sample original = PROOF_TEXT(a);
    const struct Sample copy = PROOF_TEXT(b);
    const struct ExpectedLine expected[] = {{REVIEW_TEXT, 4097}};
    printf("Bytes per file  %zu\n", original.length);
    return check_proof("Far column", original, copy, expected, 1);
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra far-column.c proof-check.c line-review.c line-cells.c sample-lines.c -o far-column.exe
.\far-column.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra far-column.c proof-check.c line-review.c line-cells.c sample-lines.c -o far-column
./far-column
```

## 4. Check the result

Compare your terminal with this example.

```text
Bytes per file  4098
PASS  Far column
```

`memset` fills the first part with spaces. `memcpy` copies the whole array including the newline and zero. Only one letter changes. The sample file includes the newline and leaves off the final zero. The large arrays create the exercise. The comparison itself still reads one position at a time.

![After 4096 spaces the different letter is at column 4097.](../../../assets/illustrations/office-video/checks-far-column-result.png)

## 5. Try one change

Try 15 spaces instead. Draw the new array first. Change the expected column to 16. You should now see 17 bytes per file.

[Previous](09-read-past-a-change.md) · [Next](11-endings-table.md) · [Course contents](index.md) · [Office conversation 538](../../../videos/scripts/meet-umicom/538-far-column.md)

-->

<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/11-all-corrections.md

PURPOSE:
Count each different text pair once and keep checking later lines.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count changed lines once

**If ten bytes are missing, how many lines changed?**

## 1. Make a prediction

Compare `wide-reference.txt` and `wide-revision.txt`. On line 2 a single letter changes case. On line 4 a word and its preceding space are missing. Tick each affected line once.

![Mark lines with different text. Line 2    R changed to r](../../../assets/illustrations/c-workshop/score-series/wide-text-11-trace.svg)

## 2. Read `title-changes.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-pair.h](../../../labs/native/score-series/outline-pair.h) and [outline-pair.c](../../../labs/native/score-series/outline-pair.c) · [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c) · [course-duo.h](../../../labs/native/score-series/course-duo.h) and [course-duo.c](../../../labs/native/score-series/course-duo.c) · [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Input for this exercise · [wide-reference.txt](../../../labs/native/score-series/wide-reference.txt) · [wide-revision.txt](../../../labs/native/score-series/wide-revision.txt)

Save [title-changes.c](../../../labs/native/score-series/title-changes.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-duo.h"
#include "outline-pair.h"
#include "outline-column.h"

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "wide-reference.txt", "wide-revision.txt"))
        return 2;
    struct course_duo pair = {0};
    size_t n = 0, changes = 0;
    int state;
    while ((state = read_duo(files.left, files.right, &pair)) > 0) {
        ++n;
        if (pair.a != COURSE_TEXT || pair.b != COURSE_TEXT) {
            state = -1;
            break;
        }
        size_t col = changed_column(pair.first.text, pair.second.text);
        if (col) {
            printf("Line %zu  Column %zu\n", n, col);
            ++changes;
        }
    }
    free_duo(&pair);
    if (!close_pair(&files) || state < 0) {
        puts("Need two readable files of equal line count");
        return 2;
    }
    printf("Changed lines %zu\n", changes);
    return 0;
}
```

A nonzero column identifies the first difference within a pair. The program increments `changes` once for that pair and continues. The count refers to changed lines. This version requires two readable files with equal line counts and compares only the text.

## 3. Build and check the result

Choose one terminal in the folder containing `title-changes.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-changes.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-changes.exe
.\title-changes.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-changes.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-changes
./title-changes
echo $?
```

**Expected result**

![Read both positions. Changed lines 2](../../../assets/illustrations/c-workshop/score-series/wide-text-11-result.svg)

This program reports two affected lines and returns zero after a complete count. The next example also uses the result as an exit status.

**Try it yourself.** In a copy of the revision restore the capital R. Supply the copy as the second filename in the source and build again. Check that the line 4 message stays and the total falls by one.

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](10-ending-policy.md) · [Episode 527](../../../videos/scripts/meet-umicom/527-all-corrections.md) · [Next](12-review-lines.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Separate the number of affected lines from the number of differing characters.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Count each changed line once

The earlier program stopped at the first difference. Islam wants to make one phone call about the entire proof. Open `night-proof.txt` beside `long-entrance.txt`. Mark each pair of lines that needs attention.

## 1. Keep two totals

One counter records how many positions you have checked. A second records how many need attention. One call to `inspect_lines` finishes one pair, even if it contains several different letters. Only announce a total when you reach the end of both inputs.

![Three changed positions require three marks.](../../../assets/illustrations/office-video/proofs-all-corrections-desk.png)

## 2. Save `all-corrections.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "line-review.h"
#include <stdint.h>

int main(void)
{
    FILE *original = fopen("long-entrance.txt", "rb");
    if (!original) {
        perror("long-entrance.txt");
        return 2;
    }
    FILE *copy = fopen("night-proof.txt", "rb");
    if (!copy) {
        perror("night-proof.txt");
        if (fclose(original)) fputs("Close error\n", stderr);
        return 2;
    }
    struct Reader a = {original, 0}, b = {copy, 0};
    struct Difference diff;
    int status = 0;
    size_t checked = 0, changed = 0;
    for (;;) {
        enum Review r = inspect_lines(&a, &b, &diff);
        if (r == REVIEW_END) break;
        if (r == REVIEW_FAILURE || r == REVIEW_LIMIT || checked == SIZE_MAX) {
            status = 2;
            break;
        }
        ++checked;
        if (r != REVIEW_EQUAL) {
            ++changed;
            printf("%zu  %s\n", checked, review_label(r));
        }
    }
    if (!status)
        printf("%zu of %zu positions need review\n", changed, checked);
    if (fclose(original)) status = 2;
    if (fclose(copy)) status = 2;
    if (status == 2) fputs("Comparison incomplete\n", stderr);
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra all-corrections.c line-review.c line-cells.c -o all-corrections.exe
.\all-corrections.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra all-corrections.c line-review.c line-cells.c -o all-corrections
./all-corrections
```

## 4. Check the result

Compare your terminal with this example.

```text
2  Text differs
4  Text differs
6  Copy only
3 of 6 positions need review
```

The second line has one changed letter. On line 4 a whole word and its space have disappeared. Each line contributes one to `changed`. The extra line counts once as well. The total cannot exceed `checked`.

![The proof contains three changes across six positions.](../../../assets/illustrations/office-video/proofs-all-corrections-result.png)

## 5. Try one change

Change `Lobby` to `LOBBY` in the second line of the practice proof. The count should still be three. Now restore `lobby`. You should have two positions left to check.

[Previous](10-ending-policy.md) · [Next](12-review-lines.md) · [Course contents](index.md) · [Office conversation 527](../../../videos/scripts/meet-umicom/527-all-corrections.md)

-->

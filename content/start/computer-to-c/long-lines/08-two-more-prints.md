<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/08-two-more-prints.md

PURPOSE:
Count complete pairs and unpaired lines without reusing stale text.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count lines left on either side

**What happens when the shorter file has no next title?**

## 1. Count the shared positions

Open `wide-short.txt`. Its last entry is lesson 82. The reference continues with lesson 93. Mark the first three rows as pairs and leave the fourth space empty on the right.

![Count the available inputs. 4        93       end](../../../assets/illustrations/c-workshop/score-series/wide-text-08-trace.svg)

## 2. Read `title-tail.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-pair.h](../../../labs/native/score-series/outline-pair.h) and [outline-pair.c](../../../labs/native/score-series/outline-pair.c) · [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c) · [course-duo.h](../../../labs/native/score-series/course-duo.h) and [course-duo.c](../../../labs/native/score-series/course-duo.c)

Input for this exercise · [wide-reference.txt](../../../labs/native/score-series/wide-reference.txt) · [wide-short.txt](../../../labs/native/score-series/wide-short.txt)

Save [title-tail.c](../../../labs/native/score-series/title-tail.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-duo.h"
#include "outline-pair.h"

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "wide-reference.txt", "wide-short.txt"))
        return 2;
    struct course_duo pair = {0};
    size_t paired = 0, left = 0, right = 0;
    int state;
    while ((state = read_duo(files.left, files.right, &pair)) > 0) {
        if (pair.a == COURSE_END)
            ++right;
        else if (pair.b == COURSE_END)
            ++left;
        else
            ++paired;
    }
    free_duo(&pair);
    if (!close_pair(&files) || state < 0)
        return 2;
    printf("Pairs %zu\nLeft only %zu\nRight only %zu\n", paired, left, right);
    return 0;
}
```

One stream can report `COURSE_END` while the other supplies text. In that case increment the counter for the side with text. Do not inspect the buffer on the side that ended. The loop continues until both inputs end or the reader reports a problem.

## 3. Build and check the result

Choose one terminal in the folder containing `title-tail.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-tail.c bounded.c outline-pair.c course-line.c course-duo.c -o title-tail.exe
.\title-tail.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-tail.c bounded.c outline-pair.c course-line.c course-duo.c -o title-tail
./title-tail
echo $?
```

**Expected result**

![Read the three counts. Left only 1](../../../assets/illustrations/c-workshop/score-series/wide-text-08-result.svg)

The program counts lines by position. Equal pair counts do not guarantee that the titles agree.

**Try it yourself.** Swap the input filenames. Rebuild and predict the two individual counts. Then use the short file on both sides. Which counts become zero? No letter comparison is needed here.

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](07-hold-the-short-side.md) · [Episode 524](../../../videos/scripts/meet-umicom/524-two-more-prints.md) · [Next](09-last-letter.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Continue reading the longer file until both streams are finished.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Report every extra line at the end

The approved list ends at the ramp. The printer has added the garden terrace and the luggage room. We need both line numbers.

## 1. Ask for another pair

Open `late-proof.txt` and count the lines including the heading. Find `REVIEW_RIGHT` in `line-review.c`. It means the original was already at its end when the copy supplied a line. The stop condition is `REVIEW_END`. Even an empty extra line must get a number.

![Two additional lines follow the last approved caption.](../../../assets/illustrations/office-video/proofs-two-more-prints-desk.png)

## 2. Save `two-more-prints.c`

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
    FILE *copy = fopen("late-proof.txt", "rb");
    if (!copy) {
        perror("late-proof.txt");
        if (fclose(original)) fputs("Close error\n", stderr);
        return 2;
    }
    struct Reader a = {original, 0}, b = {copy, 0};
    struct Difference diff;
    int status = 0;
    size_t line = 0;
    for (;;) {
        enum Review r = inspect_lines(&a, &b, &diff);
        if (r == REVIEW_END) break;
        if (r == REVIEW_FAILURE || r == REVIEW_LIMIT || line == SIZE_MAX) {
            status = 2;
            break;
        }
        ++line;
        if (r != REVIEW_EQUAL)
            printf("Line %zu  %s\n", line, review_label(r));
    }
    if (!status) printf("Positions checked  %zu\n", line);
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
gcc -std=c17 -Wall -Wextra two-more-prints.c line-review.c line-cells.c -o two-more-prints.exe
.\two-more-prints.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-more-prints.c line-review.c line-cells.c -o two-more-prints
./two-more-prints
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 6  Copy only
Line 7  Copy only
Positions checked  7
```

Five matching pairs followed by two extra lines make seven positions. An end on the left can occur more than once. Calling `read_cell` there again still gives `CELL_END`. The loop stops when both readers have reached the end.

![The end on both sides stops the loop without adding another position.](../../../assets/illustrations/office-video/proofs-two-more-prints-result.png)

## 5. Try one change

In a practice copy insert an empty line after the garden terrace. Predict which three line numbers will now appear. Does the empty line count as an extra position?

[Previous](07-hold-the-short-side.md) · [Next](09-last-letter.md) · [Course contents](index.md) · [Office conversation 524](../../../videos/scripts/meet-umicom/524-two-more-prints.md)

-->

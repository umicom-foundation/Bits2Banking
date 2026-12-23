<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/06-two-long-captions.md

PURPOSE:
Find a difference after the previous fixed buffer would have filled.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find a change beyond the old limit

**Will the comparison notice one capital letter near the end?**

## 1. Inspect the second title

Open `wide-reference.txt` and `wide-revision.txt` side by side. Find the last word on line two. The reference spells it `Ranges`. The copy begins that word with a lower-case letter.

![Read beyond the earlier limit. Column 74         R versus r](../../../assets/illustrations/c-workshop/score-series/wide-text-06-trace.svg)

## 2. Read `title-case.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-pair.h](../../../labs/native/score-series/outline-pair.h) and [outline-pair.c](../../../labs/native/score-series/outline-pair.c) · [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c) · [course-duo.h](../../../labs/native/score-series/course-duo.h) and [course-duo.c](../../../labs/native/score-series/course-duo.c) · [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Input for this exercise · [wide-reference.txt](../../../labs/native/score-series/wide-reference.txt) · [wide-revision.txt](../../../labs/native/score-series/wide-revision.txt)

Save [title-case.c](../../../labs/native/score-series/title-case.c) in your [practice folder](00-files.md), or type the program below and use that filename.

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
    int ready = 1;
    for (int i = 0; i < 2; ++i) {
        if (read_duo(files.left, files.right, &pair) != 1 ||
            pair.a != COURSE_TEXT || pair.b != COURSE_TEXT) {
            ready = 0;
            break;
        }
    }
    if (ready) {
        size_t col = changed_column(pair.first.text, pair.second.text);
        printf("Line 2  Column %zu\n", col);
        if (col && col <= pair.first.size && col <= pair.second.size)
            printf("Left [%c]  Right [%c]\n", pair.first.text[col - 1],
                   pair.second.text[col - 1]);
    }
    free_duo(&pair);
    return close_pair(&files) && ready ? 0 : 2;
}
```

Each input has its own growing buffer. `read_duo` advances both streams once. A positive result means at least one line was available. Check both individual results before using both strings. The earlier `changed_column` helper can now reach a difference beyond byte 63.

### Using `outline-pair.c`

Open both files for reading and keep their positions separate. Each call to next_pair reads both sides. Check each result before using its array. Close both streams after the last read.

### How `course-duo.c` works

The two streams have independent line buffers. Check the result for each side before using any text. After the last pair, release both allocations together.

<details markdown="1">
<summary>Read course-duo.h</summary>

```c
#ifndef BTB_COURSE_DUO_H
#define BTB_COURSE_DUO_H
#include "course-line.h"

struct course_duo {
    struct course_line first, second;
    enum course_read a, b;
};

/* Initialise the pair with {0}. Stop scanning on a negative result.
   A positive result can include one extra line from either input. */
int read_duo(FILE *left, FILE *right, struct course_duo *pair);
void free_duo(struct course_duo *pair);
#endif
```

</details>

<details markdown="1">
<summary>Read course-duo.c</summary>

```c
#include "course-duo.h"
#include <stdlib.h>

int read_duo(FILE *left, FILE *right, struct course_duo *pair)
{
    pair->a = read_course_line(left, &pair->first);
    pair->b = read_course_line(right, &pair->second);
    if (pair->a == COURSE_FAILURE || pair->b == COURSE_FAILURE)
        return -1;
    return pair->a == COURSE_TEXT || pair->b == COURSE_TEXT;
}

void free_duo(struct course_duo *pair)
{
    free(pair->first.text);
    free(pair->second.text);
    *pair = (struct course_duo){0};
}
```

</details>

### Using `outline-column.c`

Compare the text from index zero. Stop at a different byte or a common terminator. Return a column starting at one for differences and reserve zero for equal text.

## 3. Build and check the result

Choose one terminal in the folder containing `title-case.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-case.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-case.exe
.\title-case.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-case.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-case
./title-case
echo $?
```

**Expected result**

![Compare the same position in both files. Left \[R\]  Right \[r\]](../../../assets/illustrations/c-workshop/score-series/wide-text-06-result.svg)

The position identifies the first different byte on line two. The example stops after that pair. It has not checked the rest of either file.

**Try it yourself.** Reverse the two filenames in the source and build again. The column should stay at 74. Check that the letters trade places. What would the old 64-byte reader have reported for this line?

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](05-column-on-demand.md) · [Episode 522](../../../videos/scripts/meet-umicom/522-two-long-captions.md) · [Next](07-hold-the-short-side.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read one position from each stream and save the first unequal pair.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare long lines without keeping a copy

Read column 17 in `entrance-proof.txt`. Write down the letter you find. You already know the letter in the original. Now let C find the first difference without telling it the column.

## 1. Follow one call to inspect_lines

Open `line-review.c` in the [practice folder](00-files.md). `x` and `y` hold the two current readings. In `inspect_lines` find the assignment to `*out` just after `x != y`. The condition `result == REVIEW_EQUAL` keeps a later change from overwriting the first one. This exercise expects at least two lines in each file.

![A lower-case l and a capital L at the same position.](../../../assets/illustrations/office-video/proofs-two-long-captions-desk.png)

## 2. Save `two-long-captions.c`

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
    FILE *copy = fopen("entrance-proof.txt", "rb");
    if (!copy) {
        perror("entrance-proof.txt");
        if (fclose(original)) fputs("Close error\n", stderr);
        return 2;
    }
    struct Reader a = {original, 0}, b = {copy, 0};
    struct Difference diff;
    int status = 0;
    for (size_t line = 1; line <= 2; ++line) {
        enum Review result = inspect_lines(&a, &b, &diff);
        if (result == REVIEW_FAILURE || result == REVIEW_LIMIT ||
            result == REVIEW_END) {
            status = 2;
            break;
        }
        printf("Line %zu  %s\n", line, review_label(result));
        if (result == REVIEW_TEXT && diff.left >= 0 && diff.right >= 0)
            printf("Column %zu  [%c] and [%c]\n",
                   diff.column, diff.left, diff.right);
    }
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
gcc -std=c17 -Wall -Wextra two-long-captions.c line-review.c line-cells.c -o two-long-captions.exe
.\two-long-captions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-long-captions.c line-review.c line-cells.c -o two-long-captions
./two-long-captions
```

## 4. Check the result

Compare your terminal with this example.

```text
Line 1  Same
Line 2  Text differs
Column 17  [l] and [L]
```

The two readers share a column number during the comparison. They each have a separate file position. The program prints letters only when both readings are printable. The earlier heading has already been consumed.

![The report keeps the letters l and L from column 17.](../../../assets/illustrations/office-video/proofs-two-long-captions-result.png)

## 5. Try one change

In a practice copy change `Lobby` to `LobBy`. The first difference stays at 17. Change it again to `lobBy`. Expect column 20.

[Previous](05-column-on-demand.md) · [Next](07-hold-the-short-side.md) · [Course contents](index.md) · [Office conversation 522](../../../videos/scripts/meet-umicom/522-two-long-captions.md)

-->

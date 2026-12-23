<!--
Umicom Bits2Banking
File: content/start/computer-to-c/long-lines/07-hold-the-short-side.md

PURPOSE:
Show the suffix omitted from the fourth title without advancing another stream.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Locate the missing end of a title

**How much text is missing after the word Shared?**

## 1. Read the fourth entry

In `wide-reference.txt` lesson 93 ends with `Shared Libraries`. In `wide-revision.txt` the line ends at `Shared`. Mark the space before `Libraries`. That space belongs to the omitted part.

![Check the two conditions. First difference    column 64](../../../assets/illustrations/c-workshop/score-series/wide-text-07-trace.svg)

## 2. Read `title-prefix-size.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-pair.h](../../../labs/native/score-series/outline-pair.h) and [outline-pair.c](../../../labs/native/score-series/outline-pair.c) · [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c) · [course-duo.h](../../../labs/native/score-series/course-duo.h) and [course-duo.c](../../../labs/native/score-series/course-duo.c) · [outline-column.h](../../../labs/native/score-series/outline-column.h) and [outline-column.c](../../../labs/native/score-series/outline-column.c)

Input for this exercise · [wide-reference.txt](../../../labs/native/score-series/wide-reference.txt) · [wide-revision.txt](../../../labs/native/score-series/wide-revision.txt)

Save [title-prefix-size.c](../../../labs/native/score-series/title-prefix-size.c) in your [practice folder](00-files.md), or type the program below and use that filename.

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
    for (int i = 0; i < 4; ++i) {
        if (read_duo(files.left, files.right, &pair) != 1 ||
            pair.a != COURSE_TEXT || pair.b != COURSE_TEXT) {
            ready = 0;
            break;
        }
    }
    if (ready) {
        size_t col = changed_column(pair.first.text, pair.second.text);
        if (col == pair.second.size + 1 && pair.first.size > pair.second.size) {
            printf("Column %zu\n", col);
            printf("Omitted [%s]\n", pair.first.text + pair.second.size);
        } else {
            puts("Not a shorter matching prefix");
        }
    }
    free_duo(&pair);
    return close_pair(&files) && ready ? 0 : 2;
}
```

The copy has 63 bytes. If it is a prefix of the longer text, their first difference must be at column 64. Check both the column and which string is longer. Adding the shorter length to the original pointer gives the address of the first omitted byte.

## 3. Build and check the result

Choose one terminal in the folder containing `title-prefix-size.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra title-prefix-size.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-prefix-size.exe
.\title-prefix-size.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra title-prefix-size.c bounded.c outline-pair.c course-line.c course-duo.c outline-column.c -o title-prefix-size
./title-prefix-size
echo $?
```

**Expected result**

![Print the missing part. Omitted \[ Libraries\]](../../../assets/illustrations/c-workshop/score-series/wide-text-07-result.svg)

Ten bytes are missing. They consist of one space and the nine letters of `Libraries`.

**Try it yourself.** Change one letter before `Shared` in a separate copy of the shorter file. Point the program at that copy and rebuild. The lengths still differ, but the prefix check should fail.

[Practice guide](../../../simple-steps/check-a-long-proof.md) · [File and compiler reference](../../../wiki/long-lines.md)

[Previous](06-two-long-captions.md) · [Episode 523](../../../videos/scripts/meet-umicom/523-hold-the-short-side.md) · [Next](08-two-more-prints.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Wait at one line ending while the other reader finishes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep a shorter line in step with a longer one

The proof says East entrance. The approved caption says East entrance lobby. Both files have `30,Lift` on the next line. How can you make sure the 3 is still there when you need it?

## 1. Stop one reader at the boundary

Find the last two conditions in `inspect_lines`. They decide separately whether to read from each file. At column 16 the original has a space. The copy has already supplied its line ending, so its next byte belongs to line 3. Do not read that byte yet.

![The short side waits while the original continues past column 16.](../../../assets/illustrations/office-video/proofs-hold-the-short-side-desk.png)

## 2. Save `hold-the-short-side.c`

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
    FILE *copy = fopen("short-proof.txt", "rb");
    if (!copy) {
        perror("short-proof.txt");
        if (fclose(original)) fputs("Close error\n", stderr);
        return 2;
    }
    struct Reader a = {original, 0}, b = {copy, 0};
    struct Difference diff;
    int status = 0;
    for (size_t line = 1; line <= 3; ++line) {
        enum Review result = inspect_lines(&a, &b, &diff);
        if (result == REVIEW_FAILURE || result == REVIEW_LIMIT ||
            result == REVIEW_END) {
            status = 2;
            break;
        }
        printf("%zu  %s\n", line, review_label(result));
        if (result == REVIEW_TEXT && diff.right == CELL_BREAK)
            printf("Copy stops before column %zu\n", diff.column);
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
gcc -std=c17 -Wall -Wextra hold-the-short-side.c line-review.c line-cells.c -o hold-the-short-side.exe
.\hold-the-short-side.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra hold-the-short-side.c line-review.c line-cells.c -o hold-the-short-side
./hold-the-short-side
```

## 4. Check the result

Compare your terminal with this example.

```text
1  Same
2  Text differs
Copy stops before column 16
3  Same
```

On the original side the reader still has to pass the letters of lobby and the line ending. The two streams are then ready for line 3. The report preserves the position where the shorter caption ran out.

![The third line is still aligned after a shorter second line.](../../../assets/illustrations/office-video/proofs-hold-the-short-side-result.png)

## 5. Try one change

Swap the filenames in the two calls to `fopen` and the two calls to `perror`. The early ending now appears in `diff.left`. Change the test and its message to name the original instead. Line 3 should still agree.

[Previous](06-two-long-captions.md) · [Next](08-two-more-prints.md) · [Course contents](index.md) · [Office conversation 523](../../../videos/scripts/meet-umicom/523-hold-the-short-side.md)

-->

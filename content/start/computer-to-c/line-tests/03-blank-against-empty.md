<!--
Umicom Bits2Banking
File: content/start/computer-to-c/line-tests/03-blank-against-empty.md

PURPOSE:
Distinguish a file of zero bytes from one terminated empty line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test empty input and a blank line

**Can two inputs with no letters give different results?**

## 1. Count the supplied bytes

One temporary file receives zero bytes. The other receives a single newline byte. Draw the first read in each file before looking at the two checks.

![Keep the inputs distinct. Blank     LF           -\> COURSE\_TEXT](../../../assets/illustrations/c-workshop/score-series/reader-check-03-trace.svg)

## 2. Read `check-no-title.c`

Save these supporting files in the same folder. [course-sample.h](../../../labs/native/score-series/course-sample.h) and [course-sample.c](../../../labs/native/score-series/course-sample.c) · [course-line.h](../../../labs/native/score-series/course-line.h) and [course-line.c](../../../labs/native/score-series/course-line.c)

Save [check-no-title.c](../../../labs/native/score-series/check-no-title.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "course-sample.h"
#include "course-line.h"
#include <stdlib.h>

int main(void)
{
    FILE *empty = sample_bytes("", 0);
    if (!empty)
        return 2;
    FILE *blank = sample_bytes("\n", 1);
    if (!blank) {
        fclose(empty);
        return 2;
    }
    struct course_line row = {0};
    int a = read_course_line(empty, &row) == COURSE_END;
    int b = read_course_line(blank, &row) == COURSE_TEXT &&
            row.size == 0 && row.ended;
    printf("Empty file ended %d\nBlank line read %d\n", a, b);
    free(row.text);
    int left = fclose(empty);
    int right = fclose(blank);
    if (left || right)
        return 2;
    return !(a && b);
}
```

The first read should report `COURSE_END` for the empty stream. The other should produce `COURSE_TEXT` with length zero and an ending. The helper `sample_bytes` writes exactly the requested number of bytes and returns to the start. Close each stream and free the line storage.

### How `course-sample.c` works

Supply the number of bytes to write. The helper opens a temporary stream and returns to the start after writing. Close the stream when the check is complete.

<details markdown="1">
<summary>Read course-sample.h</summary>

```c
#ifndef BTB_COURSE_SAMPLE_H
#define BTB_COURSE_SAMPLE_H
#include <stdio.h>

/* A non-null stream belongs to the caller, which must close it. */
FILE *sample_bytes(const char *data, size_t count);
#endif
```

</details>

<details markdown="1">
<summary>Read course-sample.c</summary>

```c
#include "course-sample.h"

FILE *sample_bytes(const char *data, size_t count)
{
    FILE *io = tmpfile();
    if (!io)
        return NULL;
    if (fwrite(data, 1, count, io) != count || fseek(io, 0, SEEK_SET)) {
        fclose(io);
        return NULL;
    }
    return io;
}
```

</details>

### Using `course-line.c`

When you need another character and a terminator, request a larger block. Reuse that block until reading ends. An unsuccessful read can leave an allocation that still needs to be freed.

## 3. Build and check the result

Choose one terminal in the folder containing `check-no-title.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra check-no-title.c course-sample.c course-line.c -o check-no-title.exe
.\check-no-title.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra check-no-title.c course-sample.c course-line.c -o check-no-title
./check-no-title
echo $?
```

**Expected result**

![Check both predictions. Blank line read 1](../../../assets/illustrations/c-workshop/score-series/reader-check-03-result.svg)

Both answers should be 1. If temporary file creation fails, the program returns 2.

**Try it yourself.** Change the count in `sample_bytes("\n", 1)` to zero. Rebuild. Predict which check becomes false. Restore the count to one before continuing.

[Practice guide](../../../simple-steps/add-a-proof-check.md) · [File and compiler reference](../../../wiki/line-tests.md)

[Previous](02-check-the-column.md) · [Episode 531](../../../videos/scripts/meet-umicom/531-blank-against-empty.md) · [Next](04-after-the-gap.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prove that one line break is different from no input at all.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Test the smallest possible pair of files

One empty page looks much like another in the editor. Open the two samples in the listing below. One contains no bytes. The other contains exactly one line feed.

## 1. Make the first request and then a second

The empty string `""` has one terminating zero in memory. We write none of it. The array `"\n"` has a newline and a zero. We write just the newline. When you ask for the first pair you should find a line on the right only. Ask again to make sure no extra line appears.

![The original has no bytes. The copy contains a line feed.](../../../assets/illustrations/office-video/checks-blank-against-empty-desk.png)

## 2. Save `blank-against-empty.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "line-review.h"
#include "sample-lines.h"

int main(void)
{
    const char original[] = "";
    const char copy[] = "\n";
    FILE *x = sample_lines(original, sizeof original - 1);
    FILE *y = sample_lines(copy, sizeof copy - 1);
    int status = 2;
    if (x && y) {
        struct Reader a = {x, 0}, b = {y, 0};
        struct Difference d;
        enum Review first = inspect_lines(&a, &b, &d);
        if (first != REVIEW_FAILURE && first != REVIEW_LIMIT) {
            printf("First  %s\n", review_label(first));
            status = 1;
            if (first == REVIEW_RIGHT && d.column == 1 &&
                d.left == CELL_END && d.right == CELL_BREAK) {
                enum Review next = inspect_lines(&a, &b, &d);
                printf("Next   %s\n", review_label(next));
                if (next == REVIEW_END) status = 0;
                if (next == REVIEW_FAILURE || next == REVIEW_LIMIT) status = 2;
            }
        }
    }
    if (x && fclose(x)) status = 2;
    if (y && fclose(y)) status = 2;
    if (status == 2) fputs("Check incomplete\n", stderr);
    else puts(status ? "FAIL" : "PASS");
    return status;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra blank-against-empty.c line-review.c line-cells.c sample-lines.c -o blank-against-empty.exe
.\blank-against-empty.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra blank-against-empty.c line-review.c line-cells.c sample-lines.c -o blank-against-empty
./blank-against-empty
```

## 4. Check the result

Compare your terminal with this example.

```text
First  Copy only
Next   End of both files
PASS
```

`CELL_END` means there is no line. `CELL_BREAK` here completes a line with no printable bytes. The first answer belongs to the empty line. The second answer tells the loop to stop.

![An empty line on the right is followed by the end of both files.](../../../assets/illustrations/office-video/checks-blank-against-empty-result.png)

## 5. Try one change

Change the copy to `"\n\n"`. The first answer stays the same. The second should become `Copy only` and the test should fail.

[Previous](02-check-the-column.md) · [Next](04-after-the-gap.md) · [Course contents](index.md) · [Office conversation 531](../../../videos/scripts/meet-umicom/531-blank-against-empty.md)

-->

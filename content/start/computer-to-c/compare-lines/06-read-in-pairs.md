<!--
Umicom Bits2Banking
File: content/start/computer-to-c/compare-lines/06-read-in-pairs.md

PURPOSE:
Display the first line from each file only after both reads succeed.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a pair of lines

**Can the second read overwrite the first line?**

## 1. Find the two arrays

In `outline-pair.h` find the arrays called `left` and `right`. Each has 64 bytes. Follow the arguments to `read_line` in `outline-pair.c`. Check which array receives the contents of each stream.

![Trace each destination. Both results must be LINE\_OK](../../../assets/illustrations/c-workshop/score-series/text-rows-06-trace.svg)

## 2. Read `outline-first-pair.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [outline-pair.h](../../../labs/native/score-series/outline-pair.h) and [outline-pair.c](../../../labs/native/score-series/outline-pair.c)

Input for this exercise · [loop-outline.txt](../../../labs/native/score-series/loop-outline.txt) · [loop-swapped.txt](../../../labs/native/score-series/loop-swapped.txt)

Save [outline-first-pair.c](../../../labs/native/score-series/outline-first-pair.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "outline-pair.h"

int main(void)
{
    struct streams files;
    if (!open_pair(&files, "loop-outline.txt", "loop-swapped.txt"))
        return 2;
    struct line_pair pair;
    next_pair(&files, &pair);
    if (!close_pair(&files) || pair.a != LINE_OK || pair.b != LINE_OK)
        return 2;
    printf("Left   [%s]\nRight  [%s]\n", pair.left, pair.right);
    return 0;
}
```

The structure holds two independent read results, `a` and `b`. Check both before printing either string. Closing the streams leaves both arrays in `main` available for printing. The data belongs to the structure, which is still in scope.

### How `outline-pair.c` works

Open both files for reading and keep their positions separate. Each call to next_pair reads both sides. Check each result before using its array. Close both streams after the last read.

<details markdown="1">
<summary>Read outline-pair.h</summary>

```c
#ifndef BTB_OUTLINE_PAIR_H
#define BTB_OUTLINE_PAIR_H
#include "bounded.h"

struct streams { FILE *left, *right; };
struct line_pair {
    char left[64], right[64];
    enum line_state a, b;
};

/* A successful open transfers both streams to the caller. */
int open_pair(struct streams *s, const char *left, const char *right);
void next_pair(struct streams *s, struct line_pair *pair);
int close_pair(struct streams *s);
#endif
```

</details>

<details markdown="1">
<summary>Read outline-pair.c</summary>

```c
#include "outline-pair.h"

int open_pair(struct streams *s, const char *left, const char *right)
{
    FILE *first = fopen(left, "rb");
    if (!first) {
        perror(left);
        return 0;
    }
    FILE *second = fopen(right, "rb");
    if (!second) {
        perror(right);
        fclose(first);
        return 0;
    }
    *s = (struct streams){first, second};
    return 1;
}

void next_pair(struct streams *s, struct line_pair *pair)
{
    /* A short left file must not hide an extra right line. */
    pair->a = read_line(s->left, pair->left, sizeof pair->left);
    pair->b = read_line(s->right, pair->right, sizeof pair->right);
}

int close_pair(struct streams *s)
{
    int left = fclose(s->left);
    int right = fclose(s->right);
    return !left && !right;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `outline-first-pair.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status. Expect zero for the demonstration unless the lesson specifies otherwise.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra outline-first-pair.c bounded.c outline-pair.c -o outline-first-pair.exe
.\outline-first-pair.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra outline-first-pair.c bounded.c outline-pair.c -o outline-first-pair
./outline-first-pair
echo $?
```

**Expected result**

![Read both copies. Right  \[41. The for Loop\]](../../../assets/illustrations/c-workshop/score-series/text-rows-06-result.svg)

Both lines remain available because the two reads have different destinations. If either read fails, the program stops before printing the pair.

**Try it yourself.** Exchange the two filenames in the call to `open_pair`. Compile and run again. Check that the entire first title moves to the right and both numbers remain 41.

[Practice guide](../../../simple-steps/compare-two-copies.md) · [File and compiler reference](../../../wiki/compare-lines.md)

[Previous](05-count-whole-lines.md) · [Episode 506](../../../videos/scripts/meet-umicom/506-read-in-pairs.md) · [Next](07-first-changed-line.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Advance each stream exactly once before comparing the text.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read a pair of lines together

Imagine holding a ruler under the first line on each sheet. Slide both rulers down together. The computer needs a place to keep each line until it can compare them.

## 1. Give the two lines different names

Draw two boxes. Label them `one` and `two`. Read from the original into the first box. Read from the printer’s copy into the second. Predict what would happen if the second read used the first box as well.

![Each file supplies a line to its own buffer.](../../../assets/illustrations/office-video/line-read-in-pairs-desk.png)

## 2. Save `read-in-pairs.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "row.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *a = fopen("approved-prints.csv", "rb");
    if (!a) {
        puts("Check the original");
        return 1;
    }
    FILE *b = fopen("short-lobby.csv", "rb");
    if (!b) {
        puts("Check the copy");
        if (fclose(a) != 0) puts("Original close error");
        return 1;
    }
    struct Row one, two;
    enum RowResult first = read_row(a, &one);
    enum RowResult second = read_row(b, &two);
    int left = fclose(a);
    int right = fclose(b);
    if (left || right) {
        puts("Close error");
        return 1;
    }
    if (first != ROW_OK || second != ROW_OK) {
        puts("Need a readable first line in each file");
        return 1;
    }
    printf("Original [%s]\nCopy     [%s]\n", one.text, two.text);
    puts(strcmp(one.text, two.text) == 0 ? "Headings agree" : "Check heading");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra read-in-pairs.c row.c -o read-in-pairs.exe
.\read-in-pairs.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra read-in-pairs.c row.c -o read-in-pairs
./read-in-pairs
```

## 4. Check the result

Compare your terminal with this example.

```text
Original [id,title]
Copy     [id,title]
Headings agree
```

A `struct Row` contains its own array. Closing a file leaves the characters already copied into the array available. The two lines occupy different storage, so we compare their contents with `strcmp`. The first lines agree. We know nothing about the later lines yet.

![The two headings are identical.](../../../assets/illustrations/office-video/line-read-in-pairs-result.png)

## 5. Try one change

In a scratch copy of the second file change `id,title` to `id,Title`. Use that copy in the program. Expect `Check heading`. Then try an empty file. Why is the reply different?

[Previous](05-count-whole-lines.md) · [Next](07-first-changed-line.md) · [Course contents](index.md) · [Office conversation 506](../../../videos/scripts/meet-umicom/506-read-in-pairs.md)

-->

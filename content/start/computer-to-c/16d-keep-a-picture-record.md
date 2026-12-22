<!--
Umicom Bits2Banking
File: content/start/computer-to-c/16d-keep-a-picture-record.md

PURPOSE:
Guide the reader through the worked example for lesson 16d and show how to check the result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->


# Keep a score with its original position

The array index tells you where a value is now. If the rows change order, a separate field can preserve the original position. A C `struct` groups related fields into one value.

## 1. Read a pair of fields

Read the two fields of `struct result`. The field `position` starts at 1 for the first input. The field `score` holds the value itself. The pair `{2, 73}` means that 73 was entered second.

### record.c

[Save record.c](../../labs/native/score-series/record.c)

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

int main(void)
{
    struct result rows[] = {{1, 72}, {2, 73}, {3, 33}};
    struct result saved = rows[0];
    rows[0] = rows[2];
    rows[2] = saved;
    for (size_t i = 0; i < 3; ++i)
        printf("Original %d: %d\n", rows[i].position, rows[i].score);
    return 0;
}
```

## 2. Move both fields

The expression `rows[0].score` selects a row and then one field of that row. Assigning `rows[0]` as a whole copies both fields in this structure.

![Group two fields. A single record keeps the original position with its score.](../../assets/illustrations/c-workshop/score-series/16d-trace.svg)

Save the first record before overwriting it. Copy the third record to the first place. Then copy the saved record to the third place. No score loses its original position.

## 3. Build and check the result

Run one command at a time in the folder containing the source. Stop if a build fails.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra record.c -o record.exe
.\record.exe
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra record.c -o record
./record
```

![Swap the complete records. The original positions move with the scores.](../../assets/illustrations/c-workshop/score-series/16d-result.svg)

Expect the original positions in the order 3, 2, 1 and the scores 33, 73, 72. If the first and last rows are identical, trace which value you saved before the first assignment.

[Read the second score in five languages](16f-compare-array-access.md) · [Source file guide](../../wiki/picture-frame-files.md)

[Previous](16c-find-the-first-problem.md) · [Episode 79](../../videos/scripts/meet-umicom/79-keep-the-label.md) · [Next](16e-print-a-review-sheet.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep an original picture number and width together in a structure.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the picture number with its width

The editor puts picture five at the top of the review list. It’s now in the first position, but it’s still picture five. Using `i + 1` for its label would send someone back to the wrong picture.

## 1. Describe one picture

A **structure** keeps related values together. The keyword `struct` begins the description. Here the name `Picture` describes two **members**. The member `number` holds the original picture number. The member `width` holds its width.

![The second record has original picture number 5 and width 1281.](../../assets/illustrations/office-video/list-record.png)

Read `list[1].width` in two steps. First choose the second picture record. Then use the dot to choose its width. The number 1 between the brackets is a position in the current list. The number 5 inside the record identifies the picture.

## 2. Save record.c

```c
#include <stdio.h>

struct Picture {
    int number;
    int width;
};

int main(void)
{
    struct Picture list[] = {{2, 901}, {5, 1281}};
    struct Picture saved = list[0];
    list[0] = list[1];
    list[1] = saved;

    for (size_t i = 0; i < 2; ++i) {
        printf("Picture %d   Width %d\n", list[i].number, list[i].width);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra record.c -o record.exe
.\record.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra record.c -o record
./record
```

## 3. Follow the exchange

![Keep the first record temporarily, move the second into its place and copy the saved record to the second position.](../../assets/illustrations/office-video/list-move.png)

1. Copy the first record to `saved`. It now holds picture 2 and width 901.
2. Copy the second record into the first position. For a moment both positions contain picture 5.
3. Put the saved record into the second position. Its two members travel together.

The expected report is now in the new order.

```text
Picture 5   Width 1281
Picture 2   Width 901
```

If you see picture 5 twice, check that `saved` was filled before the first assignment to `list[0]`. If the widths changed but the picture numbers didn’t, check that you copied the entire record.

The declaration of `struct Picture` finishes with a semicolon after the closing brace. That’s easy to miss. Compare [another use of a complete record](../../lessons/learning-c/12-structures-and-complete-results.md) once you can follow both members.

[Previous](16c-find-the-first-problem.md) · [Next · Can I print just the pictures we need to change?](16e-print-a-review-sheet.md) · [Course contents](index.md)

[Read the office conversation for episode 79](../../videos/scripts/meet-umicom/79-keep-the-label.md) · [Compare the second picture in five languages](16f-compare-array-access.md)

-->

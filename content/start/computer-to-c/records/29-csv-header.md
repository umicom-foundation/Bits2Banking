<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/29-csv-header.md

PURPOSE:
Check the expected CSV column names and their order before reading values.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the CSV header

CSV stands for comma-separated values. For this exercise the first line names the two columns. The data line `1,72` has a position first and a score second. A different heading would change how we interpret it.

## 1. Read the column names in order

Use the exact heading `position,score`. The words, comma and order all matter. The line ending has already been removed from the three strings in this program.

![Two interpretations of one row. score,position       1,72      position 72](../../../assets/illustrations/c-workshop/score-series/record-29-trace.svg)

## 2. Read `header-order.c`

Save [header-order.c](../../../labs/native/score-series/header-order.c) in the [practice folder](index.md), or type the program below and use that filename.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *lines[] = {"position,score", "score,position", "position, score"};
    for (int i = 0; i < 3; ++i) {
        int same = strcmp(lines[i], "position,score") == 0;
        printf("[%s] %s\n", lines[i], same ? "Read rows" : "Check header");
    }
    return 0;
}
```

The function `strcmp` returns zero when the two strings are equal. The comparison `== 0` turns that result into a true or false answer. A space after a comma belongs to the next field in this example.

## 3. Build and check the result

Choose one terminal in the folder containing `header-order.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra header-order.c -o header-order.exe
.\header-order.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra header-order.c -o header-order
./header-order
echo $?
```

![Compare the whole header. \[score,position\] Check header](../../../assets/illustrations/c-workshop/score-series/record-29-result.svg)

Expect one accepted heading. Try a capital S in the second name. This reader deliberately requires the agreed spelling. Other CSV files may follow different rules. Check the headings before using the data.

[Practice guide](../../../simple-steps/check-csv-captions.md) · [File and compiler reference](../../../wiki/picture-records.md)

[Previous](24-reconcile.md) · [Episode 145](../../../videos/scripts/meet-umicom/145-caption-columns.md) · [Next](30-csv-empty.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Check the two column names and their order before reading a picture.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Start with the column headings

The exhibition editor has sent you a table. Save a table as **CSV**, short for comma-separated values, and you can open it in a plain text editor. A comma usually marks the boundary between two fields.

![The editor puts the title first while the program expects the ID first.](../../../assets/illustrations/office-video/csv-order.png)

## Read the first two lines together

1. Put your finger on `title` at the top of the left list. Below it you’ll see `Bay 2`.
2. Look in the same position on the right. Below `id` you’ll see `5`.
3. If the program expects a number first, which file can it read without rearranging the columns?

The first line here is a **header**. It names the columns. Some CSV files have no header. For our picture list we’ll ask the editor to include exactly `id,title` in that order, using lower-case letters.

## Check four possible first lines

Save `heading.c` in the [practice folder](index.md). We’ll check the text after removing the line ending. `strcmp` gives zero for an exact match.

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *headings[] = {"id,title", "title,id", "id, title", "5,Bay 2"};
    for (size_t i = 0; i < sizeof headings / sizeof headings[0]; ++i) {
        const char *decision = strcmp(headings[i], "id,title") == 0
                                   ? "Read pictures" : "Check heading";
        printf("[%s] %s\n", headings[i], decision);
    }
    return 0;
}
```

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra heading.c -o heading.exe
.\heading.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra heading.c -o heading
./heading
```

![Only the first of four possible opening lines matches the required heading.](../../../assets/illustrations/office-video/csv-heading.png)

Only the first example should say `Read pictures`. The third has a space before `title`. We treat that space as part of the name. The fourth looks like data. If we treated it as a header without checking, we could lose the first picture.

Try `"ID,title"`. Explain the result before changing it back. This exercise uses a particular agreement between the writer and the reader. Other CSV files can use different column names.

[Previous](24-reconcile.md) · [Next · Where did the empty caption go?](30-csv-empty.md) · [Course contents](index.md)

[Read the office conversation for episode 145](../../../videos/scripts/meet-umicom/145-caption-columns.md) · [Picture record reference](../../../wiki/picture-records.md)

-->

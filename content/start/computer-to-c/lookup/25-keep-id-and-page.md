<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/25-keep-id-and-page.md

PURPOSE:
Retain original file line numbers when sorting selected keywords.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the line number when sorting words

`reverse-words.txt` lists the seven additions in reverse order. Find `_Alignas` at the bottom of the file. Predict where it will appear after sorting.

## 1. Move the number with the word

Each entry stores the index of a word in the C11 table and its original line number. The table is already ordered by spelling, so comparing the table indexes gives the same order here.

![Keep two numbers. \_Alignas               0               7](../../../assets/illustrations/c-workshop/score-series/lookup-25-trace.svg)

## 2. Read `sort-words.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [additions.h](../../../labs/native/score-series/additions.h) and [additions.c](../../../labs/native/score-series/additions.c)

Input for this exercise · [reverse-words.txt](../../../labs/native/score-series/reverse-words.txt) · [added.txt](../../../labs/native/score-series/added.txt)

Save [sort-words.c](../../../labs/native/score-series/sort-words.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "additions.h"
#include <stdio.h>
#include <stdlib.h>

struct entry { size_t index, line; };

static int compare_index(const void *x, const void *y)
{
    const struct entry *a = x;
    const struct entry *b = y;
    return (a->index > b->index) - (a->index < b->index);
}

int main(void)
{
    struct selection words = {0};
    if (load_words("reverse-words.txt", &words).problem != READY)
        return 2;
    struct entry rows[ADDITIONS];
    for (size_t i = 0; i < words.count; ++i)
        rows[i] = (struct entry){words.index[i], i + 1};
    qsort(rows, words.count, sizeof rows[0], compare_index);
    for (size_t i = 0; i < words.count; ++i)
        printf("%s %zu\n", c11[rows[i].index], rows[i].line);
    return 0;
}
```

Sort entire entries. The table index tells you which name to display. The original line tells you where to find it in this input. The first printed line refers back to line 7.

## 3. Build and check the result

Choose one terminal in the folder containing `sort-words.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra sort-words.c c-words.c bounded.c additions.c -o sort-words.exe
.\sort-words.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra sort-words.c c-words.c bounded.c additions.c -o sort-words
./sort-words
echo $?
```

![Read the file references. \_Alignas 7](../../../assets/illustrations/c-workshop/score-series/lookup-25-result.svg)

Use `added.txt` in place of `reverse-words.txt` after saving it from the previous exercise. Recompile. The printed spellings stay in the same order and the line numbers now increase from 1 to 7.

[Practice guide](../../../simple-steps/answer-a-print-query.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](24-check-the-labels.md) · [Episode 265](../../../videos/scripts/meet-umicom/265-keep-id-and-page.md) · [Next](26-pair-the-pages.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Copy one group of search results and sort each ID together with its page number.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Sort picture numbers without losing the pages

When you write a picture number on a slip, put the page on the same piece of paper. Now you can move one without losing the other.

## 1. Cut three slips of paper

Write 30 and page 2, 17 and page 4, then 42 and page 5. Arrange the slips in increasing order of ID. Read the page numbers from left to right. You should get 4, 2, 5.

![The strip marked 17 and page 4 moves to the top.](../../../assets/illustrations/office-video/proof-keep-id-and-page-desk.png)

## 2. Save `keep-id-and-page.c`

Use the [practice folder and support files](00-files.md). Use [the print proof files](21-print-check.md).

```c
#include "proof-pages.h"
#include <stdio.h>

int main(void)
{
    struct DeskGuide guide = {0};
    struct Pages group;
    if (!open_guide("reception.csv", &guide)) return 1;
    int ready = gather_pages(&guide, "Lift", &group);
    close_guide(&guide);
    if (!ready) return 1;
    printf("Found %zu\n", group.count);
    for (size_t i = 0; i < group.count; ++i) {
        const struct Label *label = &group.item[i];
        printf("ID %d  page %zu\n", label->id, label->page);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra keep-id-and-page.c proof-pages.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o keep-id-and-page.exe
.\keep-id-and-page.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra keep-id-and-page.c proof-pages.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o keep-id-and-page
./keep-id-and-page
```

## 4. Check the result

Compare your terminal with this example.

```text
Found 3
ID 17  page 4
ID 30  page 2
ID 42  page 5
```

`gather_pages` copies the number and page into a small record called a `Label`. It asks `qsort` to move whole records. All the values needed for the report now belong to `group`, so the program can close the guide before printing. Only the first `count` records hold answers.

![A look inside the booklet confirms that page 4 shows picture 17.](../../../assets/illustrations/office-video/proof-keep-id-and-page-result.png)

## 5. Try one change

Try East entry. You should see 8 on page 3 and 55 on page 8. Ask for Arch. Found 0 is a complete reply. A loop that always prints three rows would read values it has no reason to use.

[Previous](24-check-the-labels.md) · [Next](26-pair-the-pages.md) · [Course contents](index.md) · [Office conversation 265](../../../videos/scripts/meet-umicom/265-keep-id-and-page.md)

-->

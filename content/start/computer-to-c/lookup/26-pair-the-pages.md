<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/26-pair-the-pages.md

PURPOSE:
Find each spelling in both selections and report its original and revised lines.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare line numbers in two files

Open both complete lists. Look at the middle line before comparing the ends. Which word appears on line 4 in each file?

## 1. Find the second occurrence by spelling

Both selections refer to the same C11 table. For each index in the first selection, start a new search at zero in the second one. Equal table indexes identify the same spelling.

![Trace the middle word. reverse-words.txt  \_Generic        line 4](../../../assets/illustrations/c-workshop/score-series/lookup-26-trace.svg)

## 2. Read `line-changes.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c) · [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [additions.h](../../../labs/native/score-series/additions.h) and [additions.c](../../../labs/native/score-series/additions.c)

Input for this exercise · [added.txt](../../../labs/native/score-series/added.txt) · [reverse-words.txt](../../../labs/native/score-series/reverse-words.txt)

Save [line-changes.c](../../../labs/native/score-series/line-changes.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "additions.h"
#include <stdio.h>

int main(void)
{
    struct selection a = {0}, b = {0};
    if (load_words("added.txt", &a).problem != READY ||
        load_words("reverse-words.txt", &b).problem != READY)
        return 2;
    for (size_t i = 0; i < a.count; ++i) {
        size_t j = 0;
        while (j < b.count && b.index[j] != a.index[i])
            ++j;
        if (j == b.count)
            return 1;
        printf("%s %zu -> %zu\n", c11[a.index[i]], i + 1, j + 1);
    }
    return 0;
}
```

Check that a match exists before printing the new line number. Display both line numbers starting at one. The two loops are easy to trace for seven words. For longer tables, consider an index for each spelling.

## 3. Build and check the result

Choose one terminal in the folder containing `line-changes.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra line-changes.c c-words.c bounded.c additions.c -o line-changes.exe
.\line-changes.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra line-changes.c c-words.c bounded.c additions.c -o line-changes
./line-changes
echo $?
```

![Compare the two orders. \_Generic 4 -\> 4](../../../assets/illustrations/c-workshop/score-series/lookup-26-result.svg)

Use `added.txt` for both loads. Every pair of line numbers should agree. Restore the second filename and verify that only the middle pair still agrees.

[Practice guide](../../../simple-steps/answer-a-print-query.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](25-keep-id-and-page.md) · [Episode 266](../../../videos/scripts/meet-umicom/266-pair-the-pages.md) · [Next](27-answer-the-printer.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Use two positions to compare the old and new page for each picture under a heading.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Match pages in the old and new guides

The editor wants a small table showing which lift photographs moved, which stayed on the same page and which appear under the heading in just one guide.

## 1. Read a row with a missing page

Write Old and New at the top of two columns. Put 17 on the first row. It was on page 4. Its new title is North lift. Write 0 in the New column to mean that this ID has no page under the exact heading Lift in the new guide.

![Both copies put picture 30 on page 2.](../../../assets/illustrations/office-video/proof-pair-the-pages-desk.png)

## 2. Save `pair-the-pages.c`

Use the [practice folder and support files](00-files.md). Save [the four proof files](21-print-check.md). This exercise supplies both lists in memory.

```c
#include "proof-walk.h"
#include <stdio.h>

int main(void)
{
    const struct Pages old = {
        .item = {{17, 4}, {30, 2}, {42, 5}}, .count = 3
    };
    const struct Pages next = {
        .item = {{30, 2}, {42, 4}, {68, 10}}, .count = 3
    };
    struct Walk position = {0};
    struct Change row;
    puts("ID  Old  New");
    while (next_change(&old, &next, &position, &row)) {
        printf("%2d  %3zu  %3zu\n", row.id, row.old_page, row.new_page);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra pair-the-pages.c proof-walk.c -o pair-the-pages.exe
.\pair-the-pages.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra pair-the-pages.c proof-walk.c -o pair-the-pages
./pair-the-pages
```

## 4. Check the result

Compare your terminal with this example.

```text
ID  Old  New
17    4    0
30    2    2
42    5    4
68    0   10
```

Each pair in the listing is an ID followed by its page. The dot in `.count` selects the field to initialise. The two positions start at zero. `next_change` advances one position for a picture on just one list and both for a shared picture. The return value tells you whether a row is ready. A zero in a page column has a separate meaning.

![After the original list ends, the revised list still has picture 68.](../../../assets/illustrations/office-video/proof-pair-the-pages-result.png)

## 5. Try one change

Change the new list’s `.count` to 0. Only the first three IDs should print, all with zero in the last column. Now set both counts to zero. Expect just the headings. Restore both counts to 3.

[Previous](25-keep-id-and-page.md) · [Next](27-answer-the-printer.md) · [Course contents](index.md) · [Office conversation 266](../../../videos/scripts/meet-umicom/266-pair-the-pages.md)

-->

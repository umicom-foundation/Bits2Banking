<!--
Umicom Bits2Banking
File: content/start/visitor-pages-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for array_slice.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare array_slice.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save array_slice.c](../../labs/native/c-workshop/array_slice.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

static void show(const int a[], size_t n, size_t start, size_t width)
{
    if (start >= n || width == 0) return;
    size_t count = n - start;
    if (count > width) count = width;
    for (size_t i = 0; i < count; ++i)
        printf("%zu %d\n", start + i, a[start + i]);
}

int main(void)
{
    int a[] = {20, 500, 10, 5, 100, 1, 50};
    size_t n = sizeof a / sizeof a[0];
    show(a, n, 3, 3);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic array_slice.c -o array_slice.exe
.\array_slice.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic array_slice.c -o array_slice
./array_slice
echo $?
```

## Expected output

```text
3 5
4 100
5 1
```

![Expected PowerShell output for array_slice.c](../../assets/illustrations/c-workshop/array_slice/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-two-rows.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Start with [the setup page for the name exercises](../visitor-search-c/00-practice.md). It covers the PowerShell compiler check, the Ubuntu route and the four sample names in `search.txt`. Use the same folder for this chapter.

## Check the folder

These commands assume your folder is called `VisitorSearch`. If you kept the original `VisitorInput` folder or chose another name, use that name in the first command.

**PowerShell**

```powershell
Set-Location "$HOME\VisitorSearch"
Get-ChildItem -Name
gcc --version
```

If PowerShell can't find GCC, [compare the two screenshots](../visitor-search-c/00-practice.md#when-powershell-cant-find-gcc). Check the compiler location before trying to install it again.

**Bash on Ubuntu**

```bash
cd "$HOME/VisitorSearch"
ls
gcc --version
```

[Check the Ubuntu tools](../first-workspace/05-build-run.md#if-you-are-using-bash-on-ubuntu) if you need to install GCC.

## How to start

Each of the first four lessons uses a single program. Save it as a new plain text file and compile it on its own. There is no file to open for those first examples. The PowerShell pictures use a short practice path. Your terminal may show a longer one.

[Show the first two names](01-two-rows.md)

## Save the pager

From lesson 5 onwards the page numbers and movements live in one pair of files. A **pager** here means the small set of C functions that keep track of the current page. Save the header and the C file below in the same folder as the exercises.

### pager.h

```c
#ifndef VISITOR_PAGER_H
#define VISITOR_PAGER_H

#include <stddef.h>

struct Pager {
    size_t total;
    size_t width;
    size_t start;
};

/* Initialise again whenever the result group or the width changes.
   A width of zero leaves an inactive pager and reports failure. */
int begin_pages(struct Pager *pages, size_t total, size_t width);
size_t page_rows(const struct Pager *pages);
size_t page_number(const struct Pager *pages);
size_t page_total(const struct Pager *pages);
int next_page(struct Pager *pages);
int previous_page(struct Pager *pages);

#endif
```

### pager.c

```c
#include "pager.h"

int begin_pages(struct Pager *pages, size_t total, size_t width)
{
    *pages = (struct Pager){.total = total, .width = width, .start = 0};
    return width != 0;
}

size_t page_rows(const struct Pager *pages)
{
    if (pages->start >= pages->total) {
        return 0;
    }
    size_t left = pages->total - pages->start;
    return left < pages->width ? left : pages->width;
}

size_t page_number(const struct Pager *pages)
{
    return page_rows(pages) ? pages->start / pages->width + 1 : 0;
}

size_t page_total(const struct Pager *pages)
{
    if (pages->width == 0) {
        return 0;
    }
    return pages->total / pages->width + (pages->total % pages->width != 0);
}

int next_page(struct Pager *pages)
{
    size_t shown = page_rows(pages);
    /* A short or exactly full last page must stay visible. */
    if (!shown || shown == pages->total - pages->start) {
        return 0;
    }
    pages->start += shown;
    return 1;
}

int previous_page(struct Pager *pages)
{
    if (!pages->width || pages->start < pages->width) {
        return 0;
    }
    pages->start -= pages->width;
    return 1;
}
```

The first three fields tell us how much information there is, how much fits and where we are. Try [a change of question](05-restart-page.md) to see all three numbers at work.

The sixth and eighth lessons use the [prefix files](../visitor-prefix-c/00-practice.md#save-the-two-prefix-files), [name index](../visitor-index-c/00-practice.md#make-an-index-of-positions) and [reader headers](../visitor-menu-c/00-practice.md). Keep the four reader C files for the last lesson as well.

## Make the longer list

Create a new file called `pages.txt`. Keep your earlier `search.txt` as it is. Copy just the lines below, with no blank lines between requests. Press Enter once after the final 3 and save as plain UTF-8 without a byte order mark.

```text
Islam Ali
2
Sara
3
Alina Noor
1
Ali Hassan
4
Aisha
2
Alison
1
Amir
3
```

Look at the stored copy before you run the last program.

**PowerShell**

```powershell
Get-Content -LiteralPath .\pages.txt
```

**Bash on Ubuntu**

```bash
cat pages.txt
```

The last visitor, Amir, is ticket 7. Look at the first letter of each name. Five of them begin with A. For `Al` expect only three. If the file can't be opened, compare the editor folder with the location shown by `Get-Location` or `pwd`.

[Browse the results](08-browse-pages.md) · [Chapter contents](index.md)

-->

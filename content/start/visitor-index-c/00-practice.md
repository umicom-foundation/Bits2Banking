<!--
Umicom Bits2Banking
File: content/start/visitor-index-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for search_interval.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare search_interval.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save search_interval.c](../../labs/native/c-workshop/search_interval.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

int main(void)
{
    int a[] = {1, 5, 10, 20, 50, 100, 500};
    int key = 50;
    size_t lo = 0, hi = sizeof a / sizeof a[0];
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Try %zu\n", mid);
        if (a[mid] < key) lo = mid + 1;
        else if (a[mid] > key) hi = mid;
        else { printf("Found %zu\n", mid); return 0; }
    }
    puts("Missing");
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic search_interval.c -o search_interval.exe
.\search_interval.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic search_interval.c -o search_interval
./search_interval
echo $?
```

## Expected output

```text
Try 3
Try 5
Try 4
Found 4
```

![Expected PowerShell output for search_interval.c](../../assets/illustrations/c-workshop/search_interval/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-count-lookups.md) · [Chapter contents](index.md)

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

## Start with seven names

Use an editor to create one plain text file per exercise. The first five programs each contain their own sample names. You can try them without a visitor file or a desktop library. Use the spelling shown so that the order of the names agrees with the comparisons.

Write Adam, Alina, Islam, Mona, Nadia, Omar and Sara on one line. Number them from 0 to 6. Write a small mark after Sara. Label that mark 7. It shows where the list ends. You can move the mark as you narrow the search.

[Count the comparisons](01-count-lookups.md)

## Make an index of positions

For lessons 6 to 8, use the same `desk.h` and its supporting headers from [the visitor file exercises](../visitor-menu-c/00-practice.md). Keep them in the same folder. Save these two listings separately. First save `name_index.h`, which describes the positions the search returns. Then save `name_index.c`, which does the work.

### name_index.h

```c
#ifndef VISITOR_NAME_INDEX_H
#define VISITOR_NAME_INDEX_H

#include "desk.h"

struct NameIndex {
    size_t positions[DESK_LIMIT];
    size_t count;
};

struct Range {
    size_t first;
    size_t end;
};

/* The desk owns every name. Rebuild the index after editing or
   replacing the desk. Use the same desk for lookup and display. */
void index_names(const struct Desk *desk, struct NameIndex *index);
struct Range equal_names(const struct Desk *desk,
                         const struct NameIndex *index, const char *name);
#endif
```

### name_index.c

```c
#include <string.h>
#include "name_index.h"

void index_names(const struct Desk *desk, struct NameIndex *index)
{
    index->count = desk->used;
    for (size_t i = 0; i < desk->used; ++i) {
        size_t gap = i;
        /* Slide only later names. Equal names keep their file order. */
        while (gap > 0) {
            size_t previous = index->positions[gap - 1];
            if (strcmp(desk->rows[previous].name, desk->rows[i].name) <= 0) {
                break;
            }
            index->positions[gap] = previous;
            --gap;
        }
        index->positions[gap] = i;
    }
}

struct Range equal_names(const struct Desk *desk,
                         const struct NameIndex *index, const char *name)
{
    size_t lo = 0, hi = index->count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        size_t row = index->positions[mid];
        if (strcmp(desk->rows[row].name, name) < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }

    /* The caller will display every match. Walking the equal group
       also gives a safe empty range for a gap or the end. */
    size_t end = lo;
    while (end < index->count) {
        size_t row = index->positions[end];
        if (strcmp(desk->rows[row].name, name) != 0) {
            break;
        }
        ++end;
    }
    return (struct Range){lo, end};
}
```

### Read the two functions

1. `index_names` reads the desk in arrival order. It slides earlier positions along until there's a space for the next one. It never writes to the original requests.
2. `equal_names` looks through the ordered positions. If the middle position contains 3, it compares the name in `desk->rows[3]`.
3. When you reach the first possible name, read through the matching group. The answer has a beginning and an end. If they are equal, nothing matched.
4. Save the two files before [putting the names in order](06-file-positions.md). If a compiler can't find `request.h`, follow the includes in `desk.h` and bring the earlier headers into this folder.

For the last program, add the four reader source files and [the four requests in search.txt](../visitor-search-c/00-practice.md#make-the-search-list). Use the exact source list on the lesson. Compiling every C file in your folder together will bring in more than one `main`.

[Open the directory exercise](08-lookup-name.md) · [Chapter contents](index.md)

-->

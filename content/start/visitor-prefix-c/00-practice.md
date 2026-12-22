<!--
Umicom Bits2Banking
File: content/start/visitor-prefix-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for lower_bound.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare lower_bound.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save lower_bound.c](../../labs/native/c-workshop/lower_bound.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

int main(void)
{
    const int a[] = {33, 72, 72, 73};
    const int key = 72;
    size_t n = sizeof a / sizeof a[0];
    size_t lo = 0, hi = n;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (a[mid] < key) lo = mid + 1;
        else hi = mid;
    }
    printf("Position: %zu\n", lo);
    if (lo < n && a[lo] == key) puts("Present");
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic lower_bound.c -o lower_bound.exe
.\lower_bound.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic lower_bound.c -o lower_bound
./lower_bound
echo $?
```

## Expected output

```text
Position: 1
Present
```

![Expected PowerShell output for lower_bound.c](../../assets/illustrations/c-workshop/lower_bound/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-start-of-name.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

In the first program the names are already in the C file. Start with a text editor, a terminal and a working C compiler. If you're new to the tools, [set up the first workspace](../first-workspace/index.md) and run the greeting before you continue.

## Check which compiler PowerShell can find

Open PowerShell and type `gcc --version`. Press Enter. If a version appears, go to the practice folder below.

![PowerShell prints a version of its own but cannot find gcc.](../../assets/screenshots/windows-gcc-not-found.png)

The green version table belongs to PowerShell. The red message is about GCC. If you have MSYS2 in its usual Windows folder, check for the program before trying to install it again.

```powershell
Test-Path -LiteralPath 'C:\msys64\ucrt64\bin\gcc.exe' -PathType Leaf
```

If you see `False`, check which folder you used. If you need the compiler, [install the UCRT64 compiler](../first-workspace/03-install-gcc.md). Repeat the check. Once the answer is `True` for your own installation, add that folder to this window's search path and read the program location.

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command gcc -CommandType Application
gcc --version
```

![The Source column shows the UCRT64 path to gcc.exe and the version command prints a compiler version.](../../assets/screenshots/windows-gcc-found.png)

Check the path in **Source**. Your GCC version can be different. Keep this PowerShell window open.

## Open your practice folder

Use the [VisitorSearch folder](../visitor-search-c/00-practice.md#use-one-practice-folder) from the earlier exercises. If you chose a different folder, use its name in the first command. The illustrated terminals use a shorter example path.

**PowerShell**

```powershell
Set-Location "$HOME\VisitorSearch"
Get-Location
Get-ChildItem -Name
```

**Bash on Ubuntu**

```bash
cd "$HOME/VisitorSearch"
pwd
ls
gcc --version
```

If Bash cannot find GCC, [check the Ubuntu setup](../first-workspace/05-build-run.md#if-you-are-using-bash-on-ubuntu).

Create `start-of-name.c` as a plain text file in this folder. Save one exercise per file. An editor may add `.txt` if you leave its default file type selected. Check the full filename before compiling.

[Start the first comparison](01-start-of-name.md)

## Save the two prefix files

For lessons 6 to 8, keep [name_index.h and name_index.c](../visitor-index-c/00-practice.md#make-an-index-of-positions) and the [visitor reader headers](../visitor-menu-c/00-practice.md) in this folder. Save each listing below under its own heading. The header tells the compiler how to call the search. The C file does the comparisons.

### prefix.h

```c
#ifndef VISITOR_PREFIX_H
#define VISITOR_PREFIX_H

#include "name_index.h"

/* Use the index for this desk. Empty input yields an empty range.
   The end is the first position beyond the matching group. */
struct Range prefix_range(const struct Desk *desk, const struct NameIndex *index,
                          const char *text);

#endif
```

### prefix.c

```c
#include <string.h>
#include "prefix.h"

enum Edge { FIRST, AFTER };

static size_t boundary(const struct Desk *desk, const struct NameIndex *index,
                       const char *text, size_t width, size_t lo, enum Edge edge)
{
    size_t hi = index->count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        size_t row = index->positions[mid];
        int order = strncmp(desk->rows[row].name, text, width);
        /* Equal beginnings stay on the right of the first edge
           and on the left of the edge after the group. */
        if (order < 0 || (edge == AFTER && order == 0)) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    return lo;
}

struct Range prefix_range(const struct Desk *desk, const struct NameIndex *index,
                          const char *text)
{
    size_t width = strlen(text);
    if (!width) {
        return (struct Range){0, 0};
    }
    size_t first = boundary(desk, index, text, width, 0, FIRST);
    size_t end = boundary(desk, index, text, width, first, AFTER);
    return (struct Range){first, end};
}
```

The first search moves left on equality. The second moves right. Read the two calls in `prefix_range` side by side and trace them with the picture in [the end of the group](05-end-prefix.md).

For the last program, add the earlier `answer.c`, `copies.c`, `request.c` and `desk.c` files and [save the four original pairs](../visitor-search-c/00-practice.md#make-the-search-list). If the linker cannot find `index_names`, check that the command includes `name_index.c`.

[Look up the original tickets](06-prefix-tickets.md) · [All eight lessons](index.md)

-->

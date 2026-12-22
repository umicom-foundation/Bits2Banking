<!--
Umicom Bits2Banking
File: content/start/visitor-counts-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for score_counts.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare score_counts.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save score_counts.c](../../labs/native/c-workshop/score_counts.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

int main(void)
{
    const int scores[] = {72, 73, 33, 72};
    unsigned frequency[101] = {0};
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        int value = scores[i];
        if (value < 0 || value > 100) return 1;
        ++frequency[value];
    }
    for (int value = 0; value <= 100; ++value)
        if (frequency[value] != 0)
            printf("%d: %u\n", value, frequency[value]);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic score_counts.c -o score_counts.exe
.\score_counts.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic score_counts.c -o score_counts
./score_counts
echo $?
```

## Expected output

```text
33: 1
72: 2
73: 1
```

![Expected PowerShell output for score_counts.c](../../assets/illustrations/c-workshop/score_counts/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-count-copies.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

For the first exercise you only need a C compiler and a plain text editor. If this is your first time with GCC, [check the PowerShell screens and follow the setup steps](../visitor-search-c/00-practice.md). Keep your examples in the same folder. A command in this chapter runs from that folder.

## Check the data

1. From exercise 2, use the [seven requests in pages.txt](../visitor-pages-c/00-practice.md#make-the-longer-list). Use the original quantities. If you changed Alison's order, put `1` back on line 12.
2. Keep the four pairs of source and header files for `answer`, `copies`, `request` and `desk` from the [visitor search folder](../visitor-search-c/00-practice.md). If a file is missing, follow the file links there. A header ends in `.h`. Its matching implementation ends in `.c`.
3. Check what the program will read. The first pair should be Islam Ali and 2. The last should be Amir and 3. Count fourteen data lines. Each name takes one line, even when it contains a space.

**PowerShell**

```powershell
Get-Location
Get-ChildItem -Name
Get-Content -LiteralPath .\pages.txt
```

**Bash on Ubuntu**

```bash
pwd
ls
cat pages.txt
```

If you see only four names, you probably opened the earlier `search.txt`. Leave that file alone. The examples below use the longer list.

## Save the common counting code

Exercise 4 starts using a shared report. Save these two listings separately. Keep the file names exactly as shown. A frequency is the number of times something happens. Here we count how often someone asks for a particular quantity.

### tally.h

```c
#ifndef VISITOR_TALLY_H
#define VISITOR_TALLY_H

#include "desk.h"

enum { MOST_COPIES = 5 };
struct Tally {
    size_t requests;
    size_t copies;
    size_t frequency[MOST_COPIES + 1];
};

/* A rejected desk leaves the last complete report untouched. */
int tally_requests(const struct Desk *desk, struct Tally *result);

#endif
```

### tally.c

```c
#include "tally.h"

int tally_requests(const struct Desk *desk, struct Tally *result)
{
    if (!desk || !result || desk->used > DESK_LIMIT) {
        return 0;
    }
    struct Tally next = {0};
    for (size_t i = 0; i < desk->used; ++i) {
        int q = desk->rows[i].copies;
        /* Check before indexing. A caller can supply a desk built in memory
           without going through the file reader. Slot zero stays unused. */
        if (q < 1 || q > MOST_COPIES) {
            return 0;
        }
        ++next.requests;
        next.copies += (size_t)q;
        ++next.frequency[q];
    }
    /* At most ten requests of five copies each fit in this desk. */
    *result = next;
    return 1;
}
```

## Check the first report by hand

Draw five columns on paper and label them 1 to 5. For each person, put one mark under the quantity they asked for. Keep this sheet next to the terminal when you run exercise 4.

If you see an undefined reference to `tally_requests`, check whether you included `tally.c` in the compile command. If the compiler mentions a missing `desk.h`, check the folder before trying again.

[Begin with three requests](01-count-copies.md) · [Chapter contents](index.md)

-->

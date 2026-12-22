<!--
Umicom Bits2Banking
File: content/start/visitor-results-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for text_positions.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare text_positions.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save text_positions.c](../../labs/native/c-workshop/text_positions.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char text[] = "hello, world";
    const char *found = strchr(text, 'o');
    if (found == NULL) {
        puts("No match");
        return 0;
    }
    printf("First index: %td\n", found - text);
    printf("From here: %s\n", found);
    const char *last = strrchr(text, 'o');
    printf("Last index: %td\n", last - text);
    printf("Distance: %td\n", last - found);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic text_positions.c -o text_positions.exe
.\text_positions.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic text_positions.c -o text_positions
./text_positions
echo $?
```

## Expected output

```text
First index: 4
From here: o, world
Last index: 8
Distance: 4
```

![Expected PowerShell output for text_positions.c](../../assets/illustrations/c-workshop/text_positions/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-row-ticket.md) · [Chapter contents](index.md)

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

## Make a paper copy first

Put the numbers and names below on one page. Make another column for the results. Cover Sara on the original sheet for a moment. When you count down the remaining names, does the number printed on Alina's original ticket change?

| Original ticket | Name | Copies | Row for `ali` |
| --- | --- | --- | --- |
| 1 | Islam Ali | 2 | 1 |
| 2 | Sara | 3 | No match |
| 3 | Alina Noor | 1 | 2 |
| 4 | Ali Hassan | 4 | 3 |

[Start with the two number systems](01-row-ticket.md). For lesson 2, save [match.h and match.c](../visitor-search-c/00-practice.md#matchh). For lesson 3 you'll need [answer.h and answer.c](../reading-input-c/00-practice.md#answerh).

## Before lesson 4

Save [desk.h](../visitor-files-c/00-practice.md#deskh) and [request.h](../visitor-rows-c/00-practice.md#requesth) in the same folder. The C compiler needs those descriptions even when we type the names directly in the example. Next, save these two new files.

### results.h

```c
#ifndef VISITOR_RESULTS_H
#define VISITOR_RESULTS_H

#include "desk.h"

struct Results {
    size_t index[DESK_LIMIT];
    size_t count;
};

/* Use a desk with at most DESK_LIMIT occupied rows. Rebuild the
   results after changing the desk or changing the query. */
void collect(const struct Desk *desk, const char *query, struct Results *out);

/* A displayed row begins at 1. A successful lookup supplies the
   original zero-based desk position. Failure leaves it unchanged. */
int original_index(const struct Desk *desk, const struct Results *results,
                   size_t row, size_t *original);

#endif
```

### results.c

```c
#include "match.h"
#include "results.h"

void collect(const struct Desk *desk, const char *query, struct Results *out)
{
    out->count = 0;
    for (size_t i = 0; i < desk->used; ++i) {
        struct Match part;
        if (find_part(desk->rows[i].name, query, &part)) {
            out->index[out->count] = i;
            ++out->count;
        }
    }
}

int original_index(const struct Desk *desk, const struct Results *results,
                   size_t row, size_t *original)
{
    if (row == 0 || row > results->count || row > DESK_LIMIT) {
        return 0;
    }
    size_t candidate = results->index[row - 1];
    if (candidate >= desk->used || candidate >= DESK_LIMIT) {
        return 0;
    }
    *original = candidate;
    return 1;
}
```

## Trace the lookup before using it

1. `collect` stores one original position per matching request. The desk holds at most ten entries. Even when every name matches, the result array has room.
2. `original_index` accepts a row number as displayed. It rejects zero and anything beyond the number of results before subtracting one.
3. It reads the stored index, checks it against the occupied part of the original desk, then gives it to the caller. A refused choice leaves the output variable alone. Use it only after a successful call.
4. If the underlying list changes, build the results again. An index can be within bounds and still point to a different person after a reload.

[Try two searches](04-replace-results.md)

## Before the file exercise

The last program opens [search.txt](../visitor-search-c/00-practice.md#make-the-search-list). Use the four requests from the table. The text file has a name and quantity on separate lines, with one Enter after each. Check the [file reader modules](../visitor-menu-c/00-practice.md) are in the folder. The compiler command in the lesson lists exactly which source files to use. Avoid compiling all the examples together because each one has its own `main`.

[Choose a result at the desk](08-open-result.md) · [Course contents](index.md)

-->

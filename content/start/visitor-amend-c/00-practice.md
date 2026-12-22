<!--
Umicom Bits2Banking
File: content/start/visitor-amend-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for copy_array.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare copy_array.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save copy_array.c](../../labs/native/c-workshop/copy_array.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

struct Scores {
    int value[3];
};

int main(void)
{
    const struct Scores original = {{72, 73, 33}};
    struct Scores copy = original;
    int *first = &copy.value[0];

    *first = copy.value[1];
    copy.value[1] = original.value[0];

    puts("Index Original Copy");
    for (size_t i = 0; i < 3; ++i) {
        printf("%zu     %d       %d\n",
               i, original.value[i], copy.value[i]);
    }
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic copy_array.c -o copy_array.exe
.\copy_array.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic copy_array.c -o copy_array
./copy_array
echo $?
```

## Expected output

```text
Index Original Copy
0     72       73
1     73       72
2     33       33
```

![Expected PowerShell output for copy_array.c](../../assets/illustrations/c-workshop/copy_array/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-copy-request.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Work in the folder from [the earlier ticket search](../visitor-choice-c/00-practice.md). If this is your first C lesson, [start with the compiler and greeting](../first-workspace/index.md). For this exercise the two Sam Lee orders must start with one and three copies.

## Check the starting file

Keep [twins.txt](../visitor-choice-c/00-practice.md#make-the-six-request-file) and the files for `ticket_choice`, `desk`, `request`, `answer` and `copies`. Each has a header ending in `.h` and an implementation ending in `.c`. Exercise 3 also uses [the tally](../visitor-counts-c/00-practice.md#save-the-common-counting-code). Exercises 7 and 8 use [the shared file writer](../visitor-save-c/00-practice.md#the-shared-writer).

**PowerShell**

```powershell
Get-Location
Get-Content -LiteralPath .\twins.txt
Get-ChildItem -Name
```

**Bash on Ubuntu**

```bash
pwd
cat twins.txt
ls
```

The first six programs leave the file alone. The seventh can create `chosen.txt`. The eighth can create `confirmed.txt`. If you already have files with those names, choose unused names in your source code. Use the same new name for reading back a result. Keep the original `twins.txt` separate.

## A change in two parts

Starting with exercise 4, save both listings below. A change contains the chosen array position and the new quantity. It refers to the list you just searched. If you reload or sort the records themselves, choose the ticket again before proposing an edit.

### order_change.h

```c
#ifndef VISITOR_ORDER_CHANGE_H
#define VISITOR_ORDER_CHANGE_H

#include "desk.h"

struct Change {
    size_t row;
    int copies;
};

enum Proposal { PROPOSED, SAME_COUNT, BAD_ROW, BAD_QUANTITY };

/* Both lists contain valid desk records. Keep the original unchanged
   for comparison and use a separate object for the proposed copy. */
enum Proposal propose_copies(const struct Desk *original,
                             struct Change edit, struct Desk *draft);
int matches_change(const struct Desk *original, struct Change edit,
                   const struct Desk *saved);

#endif
```

### order_change.c

```c
#include <string.h>
#include "order_change.h"

static enum Proposal check_edit(const struct Desk *desk, struct Change edit)
{
    if (desk->used > DESK_LIMIT || edit.row >= desk->used) {
        return BAD_ROW;
    }
    if (edit.copies < 1 || edit.copies > 5) {
        return BAD_QUANTITY;
    }
    if (desk->rows[edit.row].copies == edit.copies) {
        return SAME_COUNT;
    }
    return PROPOSED;
}

enum Proposal propose_copies(const struct Desk *original,
                             struct Change edit, struct Desk *draft)
{
    enum Proposal result = check_edit(original, edit);
    if (result != PROPOSED) {
        return result;
    }
    /* The desk owns its name arrays. Copying the desk gives the
       operator an independent draft and leaves the source available. */
    *draft = *original;
    draft->rows[edit.row].copies = edit.copies;
    return PROPOSED;
}

int matches_change(const struct Desk *original, struct Change edit,
                   const struct Desk *saved)
{
    if (check_edit(original, edit) != PROPOSED || saved->used != original->used) {
        return 0;
    }
    /* Derive expectations from the original, never from the saved copy. */
    for (size_t i = 0; i < original->used; ++i) {
        int expected = i == edit.row ? edit.copies : original->rows[i].copies;
        if (strcmp(original->rows[i].name, saved->rows[i].name) != 0 ||
            saved->rows[i].copies != expected) {
            return 0;
        }
    }
    return 1;
}
```

## If the result surprises you

- A message about an unchanged count means the requested number was already there.
- A creation failure can mean a file already exists or the directory is unsuitable. Leave the file alone and check where you are.
- A failed write or close can leave a partial file. Keep the original. A different, unused name gives you a fresh attempt.
- If the read-back fails, open the practice files in a text editor. Compare each name and the number beneath it. Never assume that the expected total proves the right request changed.

[Work on a copy](01-copy-request.md) · [Chapter contents](index.md)

-->

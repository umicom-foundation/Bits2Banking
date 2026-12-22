<!--
Umicom Bits2Banking
File: content/start/visitor-reference-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for rank_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare rank_scores.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save rank_scores.c](../../labs/native/c-workshop/rank_scores.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>
#include <stdlib.h>

struct entry { int score, index; };

static int compare(const void *x, const void *y)
{
    const struct entry *a = x, *b = y;
    if (a->score < b->score) return -1;
    if (a->score > b->score) return 1;
    return (a->index > b->index) - (a->index < b->index);
}

int main(void)
{
    struct entry rows[] = {{72, 0}, {73, 1}, {33, 2}};
    size_t count = sizeof rows / sizeof rows[0];
    qsort(rows, count, sizeof rows[0], compare);
    for (size_t i = 0; i < count; ++i)
        printf("%d came from %d\n", rows[i].score, rows[i].index);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic rank_scores.c -o rank_scores.exe
.\rank_scores.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic rank_scores.c -o rank_scores
./rank_scores
echo $?
```

## Expected output

```text
33 came from 2
72 came from 0
73 came from 1
```

![Expected PowerShell output for rank_scores.c](../../assets/illustrations/c-workshop/rank_scores/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-moving-slip.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Use your [ticket practice folder](../visitor-choice-c/00-practice.md). The first three programs need only a C compiler and a text editor. If PowerShell doesn't recognise GCC, [check the installation and the temporary path](../first-workspace/02-find-gcc.md). This chapter runs in a terminal.

## Read the sample slips

These are three new practice requests. They are separate from the earlier six. You do not need to change `twins.txt`.

| Reference | Visitor | Badges |
| --- | --- | ---: |
| R-0042 | Sam Lee | 1 |
| R-0780 | Dana | 2 |
| R-0137 | Sam Lee | 3 |

Write the reference on each slip before moving them around. The leading zeros are part of what you write. Two different requests can carry the same name. The reference on an issued slip must remain with that request.

## Files for the register

Starting at exercise 4 keep `request.h` and `desk.h` from the [visitor reader](../visitor-search-c/00-practice.md). Add the two files below. Exercise 8 also uses `answer.c` and `answer.h` from the same folder.

### reference.h

```c
#ifndef VISITOR_REFERENCE_H
#define VISITOR_REFERENCE_H

#include "desk.h"

enum { REFERENCE_SIZE = 7 };
struct Entry {
    char reference[REFERENCE_SIZE];
    struct Request order;
};

struct Register {
    struct Entry entries[DESK_LIMIT];
    size_t used;
};

enum Lookup { UNIQUE_ENTRY, NO_ENTRY, REPEATED_ENTRY, BAD_REFERENCE, INVALID_REGISTER };

/* References in a register occupy seven bytes. A search string must
   be terminated. Return a row only for an unambiguous exact match. */
int valid_reference(const char *text);
int distinct_references(const struct Register *list);
enum Lookup locate_entry(const struct Register *list, const char *reference,
                         size_t *row);

#endif
```

### reference.c

```c
#include <string.h>
#include "reference.h"

int valid_reference(const char *text)
{
    if (!text || text[0] != 'R' || text[1] != '-') {
        return 0;
    }
    for (size_t i = 2; i < REFERENCE_SIZE - 1; ++i) {
        if (text[i] < '0' || text[i] > '9') {
            return 0;
        }
    }
    return text[REFERENCE_SIZE - 1] == '\0';
}

int distinct_references(const struct Register *list)
{
    if (!list || list->used > DESK_LIMIT) {
        return 0;
    }
    for (size_t i = 0; i < list->used; ++i) {
        const char *key = list->entries[i].reference;
        if (!valid_reference(key)) {
            return 0;
        }
        /* The register holds at most ten entries. Compare each new
           reference with the entries already checked. */
        for (size_t j = 0; j < i; ++j) {
            if (strcmp(key, list->entries[j].reference) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

enum Lookup locate_entry(const struct Register *list, const char *reference,
                         size_t *row)
{
    if (!valid_reference(reference)) {
        return BAD_REFERENCE;
    }
    if (!list || list->used > DESK_LIMIT) {
        return INVALID_REGISTER;
    }
    size_t found = list->used;
    for (size_t i = 0; i < list->used; ++i) {
        const char *key = list->entries[i].reference;
        if (!valid_reference(key)) {
            return INVALID_REGISTER;
        }
        if (strcmp(key, reference) == 0) {
            if (found != list->used) {
                return REPEATED_ENTRY;
            }
            found = i;
        }
    }
    if (found == list->used) {
        return NO_ENTRY;
    }
    *row = found;
    return UNIQUE_ENTRY;
}
```

## Two separate checks

- A search for one reference asks whether that particular reference appears exactly once. The result is a position in the list as it stands.
- Checking the entire register asks whether all the references are well formed and different. A repeated reference elsewhere in the list can fail this check even when your own request is easy to find.

Use a separate list for each experiment. These examples assume the references have already been issued. They do not allocate new numbers or remember numbers from earlier files.

[Move the paper slips](01-moving-slip.md) · [Chapter contents](index.md)

-->

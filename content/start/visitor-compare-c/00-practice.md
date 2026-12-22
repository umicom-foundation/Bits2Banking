<!--
Umicom Bits2Banking
File: content/start/visitor-compare-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for compare_arrays.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare compare_arrays.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save compare_arrays.c](../../labs/native/c-workshop/compare_arrays.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

static void compare(const int *a, size_t m, const int *b, size_t n)
{
    size_t i = 0;
    while (i < m && i < n && a[i] == b[i]) ++i;
    if (i < m && i < n)
        printf("Index %zu: %d and %d\n", i, a[i], b[i]);
    else if (m != n)
        printf("Shared prefix: %zu\n", i);
    else
        puts("Equal");
}

int main(void)
{
    int a[] = {72, 73, 33};
    int b[] = {72, 33, 73};
    size_t m = sizeof a / sizeof a[0];
    size_t n = sizeof b / sizeof b[0];
    compare(a, m, b, n);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic compare_arrays.c -o compare_arrays.exe
.\compare_arrays.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic compare_arrays.c -o compare_arrays
./compare_arrays
echo $?
```

## Expected output

```text
Index 1: 73 and 33
```

![Expected PowerShell output for compare_arrays.c](../../assets/illustrations/c-workshop/compare_arrays/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-compare-top-slips.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Use the same [practice folder](../visitor-choice-c/00-practice.md). Both files are small, so leave them open side by side in your editor. Use **View → Editor Layout → Two Columns** in VS Code, then drag one file tab to the other column. You can also use two ordinary text editor windows.

## Make the later file

1. Check [the original register.txt](../visitor-register-c/00-practice.md#make-the-register-file). The last request is for Sam Lee, reference `R-0137`, quantity 3.
2. Open a new text file. Type the nine lines below and press Enter once after the final 1.
3. Save as `later.txt` alongside `register.txt`. Use UTF-8 without a byte order mark and the usual line endings for your computer.
4. Type `Get-Content .\later.txt` in PowerShell or `cat later.txt` in Bash. If you see Dana, check you saved the second file under the new name.

```text
R-0137
Sam Lee
4
R-0801
Nura
2
R-0042
Sam Li
1
```

Look at the first request. Its reference used to be at the bottom. Now look at the last request. Its name has changed from Sam Lee to Sam Li. We don't know which spelling is correct. Keep both versions so the desk can check.

## Prepare the programs

Keep the files from the [register exercises](../visitor-register-c/00-practice.md) including `register_file.c`, `reference.c`, `answer.c`, `copies.c`, `request.c`, their matching headers and `desk.h`. Save these two additional files in that folder.

### register_pair.h

```c
#ifndef VISITOR_REGISTER_PAIR_H
#define VISITOR_REGISTER_PAIR_H

#include "register_file.h"

struct Pair {
    struct Register before;
    struct Register after;
};

enum Comparison {
    SAME_ORDER, DIFFERENT_NAME, DIFFERENT_COUNT, BOTH_FIELDS,
    NO_COUNTERPART, CANNOT_COMPARE
};

/* A failed load leaves both lists alone. The examples use two
   different files and a fresh destination in each program. */
int open_pair(const char *old_path, const char *new_path, struct Pair *pair);

/* Use with orders from checked registers. Write the new position
   only if exactly one entry has the original reference. */
enum Comparison compare_entry(const struct Entry *original,
                              const struct Register *after, size_t *position);

#endif
```

### register_pair.c

```c
#include <string.h>
#include "register_pair.h"

static int load_side(const char *file, struct Register *list)
{
    struct Report r = load_register(file, list);
    if (r.status == REGISTER_OK) {
        return 1;
    }
    fprintf(stderr, "%s: %s", file, register_message(r.status));
    if (r.line) {
        fprintf(stderr, " (line %zu)", r.line);
    }
    if (r.earlier) {
        fprintf(stderr, " (also line %zu)", r.earlier);
    }
    fputc('\n', stderr);
    return 0;
}

int open_pair(const char *old_path, const char *new_path, struct Pair *pair)
{
    struct Pair draft;
    if (!load_side(old_path, &draft.before) ||
        !load_side(new_path, &draft.after)) {
        return 0;
    }
    *pair = draft;
    return 1;
}

enum Comparison compare_entry(const struct Entry *original,
                              const struct Register *after, size_t *position)
{
    size_t row;
    enum Lookup result = locate_entry(after, original->reference, &row);
    if (result == NO_ENTRY) {
        return NO_COUNTERPART;
    }
    if (result != UNIQUE_ENTRY) {
        return CANNOT_COMPARE;
    }
    const struct Request *a = &original->order;
    const struct Request *b = &after->entries[row].order;
    int renamed = strcmp(a->name, b->name) != 0;
    int recounted = a->copies != b->copies;
    *position = row;
    if (renamed && recounted) {
        return BOTH_FIELDS;
    }
    if (renamed) {
        return DIFFERENT_NAME;
    }
    return recounted ? DIFFERENT_COUNT : SAME_ORDER;
}
```

## What to do if a file is refused

Check the file name at the start of the message. If it says `later.txt`, leave the original alone. Read the indicated line in the second file. For a repeated reference compare both lines against the sample. For an opening problem, check your current folder and both file extensions.

[Compare the first rows](01-compare-top-slips.md) · [Chapter contents](index.md)

-->

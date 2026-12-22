<!--
Umicom Bits2Banking
File: content/start/visitor-write-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for copy_bytes.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare copy_bytes.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save copy_bytes.c](../../labs/native/c-workshop/copy_bytes.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

static int copy(FILE *src, FILE *dst)
{
    int ch;
    while ((ch = fgetc(src)) != EOF) {
        if (fputc(ch, dst) == EOF) return 0;
    }
    return !ferror(src);
}

int main(void)
{
    FILE *src = tmpfile();
    if (!src) return 1;
    FILE *dst = tmpfile();
    if (!dst) { fclose(src); return 1; }
    int ok = fputs("HI!", src) >= 0 &&
             fseek(src, 0L, SEEK_SET) == 0 &&
             copy(src, dst) &&
             fseek(dst, 0L, SEEK_SET) == 0;
    if (ok) ok = copy(dst, stdout);
    if (fclose(src) != 0) ok = 0;
    if (fclose(dst) != 0) ok = 0;
    if (putchar('\n') == EOF || fflush(stdout) != 0) ok = 0;
    return ok ? 0 : 1;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic copy_bytes.c -o copy_bytes.exe
.\copy_bytes.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic copy_bytes.c -o copy_bytes
./copy_bytes
echo $?
```

## Expected output

```text
HI!
```

![Expected PowerShell output for copy_bytes.c](../../assets/illustrations/c-workshop/copy_bytes/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-slip-lines.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Work in [the ReviewDesk folder](../visitor-recheck-c/00-practice.md#prepare-your-practice-folder) with GCC and a text editor. If necessary, [find the compiler in PowerShell](../first-workspace/02-find-gcc.md). This chapter uses C17 on Windows with MSYS2 UCRT64 or on Ubuntu with GCC.

## Which files will appear?

Keep [the later list](../visitor-confirm-c/00-practice.md#save-both-versions-of-the-list) as `later.txt`. Its first entry reads R-0137, Sam Lee and 4.

| Exercise | New file | What it should hold |
| --- | --- | --- |
| 3 | one-slip.txt | One complete entry |
| 4 | desk-copy.txt | Three entries in their original order |
| 7 | proposed.txt | A separate draft with a five for R-0137 |
| 8 | reviewed.txt | A draft made only after you type yes |

Before starting, check whether any of these names are in use.

**PowerShell**

```powershell
Get-ChildItem -Name
Get-Content .\later.txt
```

**Bash on Ubuntu**

```bash
ls
cat later.txt
```

If a name already exists, read it before continuing. Use a fresh practice folder with the same supporting files. Leave your earlier copy alone. On each system use a normal local folder where you can create text files.

## Keep the supporting files together

Keep `request.h`, `desk.h`, `reference.h` and `reference.c` from [the printed slips](../visitor-reference-c/00-practice.md). Save the following two new files beside them.

### register_copy.h

```c
#ifndef VISITOR_REGISTER_COPY_H
#define VISITOR_REGISTER_COPY_H

#include "reference.h"

enum CopyStatus { COPY_COMPLETE, COPY_INVALID, COPY_NOT_CREATED, COPY_INCOMPLETE };

int writable_register(const struct Register *list);
/* Use an unused path in the practice folder. On an incomplete write
   there may be a partial file. Never reuse that file as an input. */
enum CopyStatus create_register(const char *path, const struct Register *list);
const char *copy_message(enum CopyStatus status);

/* Compare the visible fields of two checked lists in file order. */
int same_register(const struct Register *expected, const struct Register *actual);

#endif
```

### register_copy.c

```c
#include <string.h>
#include "register_copy.h"

int writable_register(const struct Register *list)
{
    if (!distinct_references(list) || list->used == 0) {
        return 0;
    }
    for (size_t i = 0; i < list->used; ++i) {
        const struct Request *order = &list->entries[i].order;
        const char *name = order->name;
        /* Bound the string before scanning it. Reserve newlines for
           fields and avoid the Windows text-mode end marker. */
        if (!memchr(name, '\0', sizeof order->name) ||
            !name[strspn(name, " \t")] || strpbrk(name, "\r\n\x1a") ||
            order->copies < 1 || order->copies > 5) {
            return 0;
        }
    }
    return 1;
}

enum CopyStatus create_register(const char *path, const struct Register *list)
{
    if (!writable_register(list)) {
        return COPY_INVALID;
    }
    if (!path || !path[0]) {
        return COPY_NOT_CREATED;
    }
    FILE *output = fopen(path, "wx");
    if (!output) {
        return COPY_NOT_CREATED;
    }
    enum CopyStatus result = COPY_COMPLETE;
    for (size_t i = 0; i < list->used; ++i) {
        const struct Entry *e = &list->entries[i];
        if (fprintf(output, "%s\n%s\n%d\n", e->reference,
                    e->order.name, e->order.copies) < 0) {
            result = COPY_INCOMPLETE;
            break;
        }
    }
    /* Always close the stream. An earlier successful write can still
       leave buffered data that cannot be written at close. */
    if (fclose(output) != 0) {
        result = COPY_INCOMPLETE;
    }
    return result;
}

const char *copy_message(enum CopyStatus status)
{
    switch (status) {
    case COPY_COMPLETE:    return "Copy written.";
    case COPY_INVALID:     return "Check the entries.";
    case COPY_NOT_CREATED: return "Could not create a new file.";
    case COPY_INCOMPLETE:  return "The file may be incomplete.";
    }
    return "Unknown copy result.";
}

int same_register(const struct Register *expected, const struct Register *actual)
{
    if (!writable_register(expected) || !writable_register(actual) ||
        expected->used != actual->used) {
        return 0;
    }
    for (size_t i = 0; i < expected->used; ++i) {
        const struct Entry *a = &expected->entries[i];
        const struct Entry *b = &actual->entries[i];
        if (strcmp(a->reference, b->reference) != 0 ||
            strcmp(a->order.name, b->order.name) != 0 ||
            a->order.copies != b->order.copies) {
            return 0;
        }
    }
    return 1;
}
```

Exercises 5, 7 and 8 use the [register reader](../visitor-register-c/00-practice.md) including `register_file.c`, `request.c`, `copies.c`, `answer.c` and their headers. Exercises 7 and 8 need [quantity_note.c and its header](../visitor-recheck-c/00-practice.md). Exercise 8 also uses [the confirmation helper](../visitor-confirm-c/00-practice.md#read-answers-from-the-keyboard).

## Read the message before trying again

- **Check the entries.** Inspect the name, quantity and references. The writer hasn't opened a file.
- **Could not create a new file.** Look for an existing file or a folder you cannot write to. The message doesn't distinguish the causes.
- **The file may be incomplete.** Keep the original and set the partial copy aside. Don't use that copy as the next input.
- **Copy written.** The writes and close reported success. Open the copy and compare the requests before you rely on it.

These are practice files. Reading them back checks the stored fields at that moment. It does not provide a backup system or coordinate changes by several programs.

[Print a request on screen](01-slip-lines.md) · [Chapter contents](index.md)

-->

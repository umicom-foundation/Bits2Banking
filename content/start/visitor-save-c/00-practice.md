<!--
Umicom Bits2Banking
File: content/start/visitor-save-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for write_table.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare write_table.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save write_table.c](../../labs/native/c-workshop/write_table.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

int main(void)
{
    int scores[] = {72, 73, 33};
    FILE *f = fopen("table.txt", "wx");
    if (!f) { puts("Cannot create table.txt"); return 1; }
    int ok = 1;
    for (size_t i = 0; i < sizeof scores / sizeof scores[0]; ++i) {
        if (fprintf(f, "%zu %d\n", i, scores[i]) < 0) {
            ok = 0;
            break;
        }
    }
    if (fclose(f) != 0) ok = 0;
    puts(ok ? "Saved table.txt" : "Write failed");
    return ok ? 0 : 1;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. Use a new empty directory for each run. Copy only the source into it. The program creates `table.txt` with C11 exclusive creation and refuses to replace it. Use a C library that supports `wx`. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic write_table.c -o write_table.exe
.\write_table.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic write_table.c -o write_table
./write_table
echo $?
```

## Expected output

```text
Saved table.txt
```

![Expected PowerShell output for write_table.c](../../assets/illustrations/c-workshop/write_table/output.svg)

## If the result differs

If creation fails, check whether the name already exists, whether the directory is writable and whether the C library supports exclusive creation. Keep existing files intact. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-two-lines.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Use the [compiler setup and example files](../visitor-search-c/00-practice.md) from the visitor exercises. Stay in the same folder for each step. These lessons use C17 with the UCRT64 compiler on Windows or GCC on Ubuntu. All the names here are fictional practice data.

## Before you start

1. Keep the four existing pairs of files for `desk`, `request`, `answer` and `copies`. For exercise 3 you need all four.
2. Check [pages.txt](../visitor-pages-c/00-practice.md#make-the-longer-list). Keep the original value of one under Alison. Make sure the final 3 has a line ending. Press Enter once after the digit if the cursor stops immediately after it at the end of the file.
3. Check the names already in your practice folder. The examples create new files named `single.txt`, `pair.txt` and `amended.txt`. A separate exercise checks a rejected list using `refused.txt`. Use a folder where those four names are free. Keep any earlier work.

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

## How to repeat a save

The programs open an ordinary file with `"wx"`. This asks the C library to create a new file for writing and to refuse an existing name. If a practice name is already in use, pick another unused name in your code and make the same change in the reading exercise. Compile the changed programs again. Keep the `x` in the mode. Use only a local practice folder and the sample names.

## The shared writer

From exercise 4, save these two files beside your other examples. The writer checks each row before opening a destination. It will refuse a name containing a line break because our reader expects the quantity on the very next line.

### desk_save.h

```c
#ifndef VISITOR_DESK_SAVE_H
#define VISITOR_DESK_SAVE_H

#include "desk.h"

enum SaveResult { SAVED_NEW, INVALID_LIST, CANNOT_CREATE, INCOMPLETE_FILE };

/* Use a distinct ordinary filename in the practice directory.
   Names must fit the desk and stay on one line of a text stream. */
enum SaveResult save_new_list(const char *filename, const struct Desk *desk);

#endif
```

### desk_save.c

```c
#include <string.h>
#include "desk_save.h"

static int can_store(const struct Request *row)
{
    /* Check for a terminator before treating the fixed array as a string.
       Reserve line breaks and the Windows text-mode end marker. */
    return memchr(row->name, '\0', sizeof row->name) != NULL &&
           row->name[strspn(row->name, " \t")] != '\0' &&
           !strpbrk(row->name, "\r\n\x1a") &&
           row->copies >= 1 && row->copies <= 5;
}

enum SaveResult save_new_list(const char *filename, const struct Desk *desk)
{
    if (!desk || desk->used == 0 || desk->used > DESK_LIMIT) {
        return INVALID_LIST;
    }
    for (size_t i = 0; i < desk->used; ++i) {
        if (!can_store(&desk->rows[i])) {
            return INVALID_LIST;
        }
    }
    if (!filename || !*filename) {
        return CANNOT_CREATE;
    }
    FILE *file = fopen(filename, "wx");
    if (!file) {
        return CANNOT_CREATE;
    }
    enum SaveResult status = SAVED_NEW;
    for (size_t i = 0; i < desk->used; ++i) {
        const struct Request *row = &desk->rows[i];
        if (fprintf(file, "%s\n%d\n", row->name, row->copies) < 0) {
            status = INCOMPLETE_FILE;
            break;
        }
    }
    /* Always close the stream, even after an earlier write error. */
    if (fclose(file) != 0) {
        status = INCOMPLETE_FILE;
    }
    return status;
}
```

## If a save fails

- **Cannot create** can mean that the name is taken, the folder isn't writable or the path isn't valid. Check the folder and use a different unused practice name.
- **Incomplete file** means the program opened the file but couldn't finish the write or close it cleanly. Leave that copy aside. Keep the original and try a fresh filename once you've addressed the problem.
- If the reader says it expected a quantity, check that each name has a separate line of digits underneath it, with a line ending even after the last quantity.

[Print the first pair of lines](01-two-lines.md) · [Chapter contents](index.md)

-->

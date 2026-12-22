<!--
Umicom Bits2Banking
File: content/start/visitor-slip-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for save_score.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare save_score.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save save_score.c](../../labs/native/c-workshop/save_score.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

int main(void)
{
    const char *path = "score.txt";
    FILE *out = fopen(path, "wx");
    if (!out) { puts("Cannot create score.txt"); return 1; }
    int written = fprintf(out, "%d\n", 72);
    int closed = fclose(out);
    if (written < 0 || closed != 0) return 1;

    FILE *in = fopen(path, "r");
    if (!in) return 1;
    int score = 0;
    int read_count = fscanf(in, "%2d", &score);
    int error = ferror(in);
    if (fclose(in) != 0 || error || read_count != 1) return 1;
    printf("Read back: %d\n", score);
    return score == 72 ? 0 : 1;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. Use a new empty directory for each run. Copy only the source into it. The program creates `score.txt` with C11 exclusive creation and refuses to replace it. Use a C library that supports `wx`. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic save_score.c -o save_score.exe
.\save_score.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic save_score.c -o save_score
./save_score
echo $?
```

## Expected output

```text
Read back: 72
```

![Expected PowerShell output for save_score.c](../../assets/illustrations/c-workshop/save_score/output.svg)

## If the result differs

If creation fails, check whether the name already exists, whether the directory is writable and whether the C library supports exclusive creation. Keep existing files intact. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-slip-create.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Keep all eight programs in one new folder. The first creates `desk41.txt`. Keep that file for the reading exercises. Use only the invented names in the examples.

## Prepare a practice folder

Use a plain text editor such as Visual Studio Code. You can follow this chapter with GCC alone. If this is your first C program, [try a greeting](../first-workspace/04-save-hello.md) first.

In Windows open PowerShell. Run the following commands one at a time. If the folder exists already, use another unused name or check your existing work before saving anything.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name ReceiptFiles
Set-Location .\ReceiptFiles
Get-Location
gcc --version
```

If PowerShell says the command is missing, [compare the two screenshots and check the compiler location](../first-workspace/02-find-gcc.md). A new PowerShell window may need the compiler path again.

In Ubuntu use Bash.

```bash
cd "$HOME"
mkdir ReceiptFiles && cd ReceiptFiles
pwd
gcc --version
```

The mock-ups use a short sample prompt. Type the command after the prompt, leaving out the prompt itself.

## Which files do I need?

1. For lessons 1 to 4, save just the C program on each page. Run the first one before trying to read the receipt.
2. Before lesson 5, save `slip_field.h` and `slip_field.c` from the first two listings below. The header tells the compiler what each function expects. The C file does the work.
3. Before lesson 7 add `job_receipt.h` and `job_receipt.c`. If you already have them from the last chapter, use the same copies.
4. Type `Get-ChildItem -Name` in PowerShell or `ls` in Bash to check the names. If a listing is saved with an extra `.txt`, use Save As and keep the extension shown. If the linker cannot find `slip_field`, compare your command with the one in the lesson. Include each required C file once.

The reading helper stops at a damaged field. A valid field ends in one line feed. A name can occupy up to 31 bytes. Our examples use short names you can read in any of the suggested terminals.

### slip_field.h

```c
#ifndef VISITOR_SLIP_FIELD_H
#define VISITOR_SLIP_FIELD_H

#include <stdio.h>

enum FieldResult { FIELD_OK, FIELD_END, FIELD_SHORT, FIELD_LONG,
                   FIELD_BYTE, FIELD_IO };

/* Only FIELD_OK supplies a complete string. Stop at the first bad field. */
enum FieldResult slip_field(FILE *in, char *text, size_t room);

/* Accept canonical decimal text including a single zero. */
int slip_number(const char *text, unsigned *result);

#endif
```

### slip_field.c

```c
#include <limits.h>
#include "slip_field.h"

enum FieldResult slip_field(FILE *in, char *text, size_t room)
{
    size_t used = 0;
    if (!in || !text || room == 0) {
        return FIELD_BYTE;
    }
    for (;;) {
        int ch = fgetc(in);
        if (ch == EOF) {
            if (ferror(in)) {
                return FIELD_IO;
            }
            return used == 0 ? FIELD_END : FIELD_SHORT;
        }
        if (ch == '\n') {
            text[used] = '\0';
            return FIELD_OK;
        }
        if (ch == 0 || ch == '\r') {
            return FIELD_BYTE;
        }
        if (used == room - 1) {
            return FIELD_LONG;
        }
        /* Keep non-ASCII bytes intact when plain char is signed. */
        ((unsigned char *)text)[used++] = (unsigned char)ch;
    }
}

int slip_number(const char *text, unsigned *result)
{
    if (!text || !result || !text[0] || (text[0] == '0' && text[1])) {
        return 0;
    }
    unsigned value = 0;
    for (; *text; ++text) {
        if (*text < '0' || *text > '9') {
            return 0;
        }
        unsigned digit = (unsigned)(*text - '0');
        /* Reserve space for the next digit before multiplying by ten. */
        if (value > (UINT_MAX - digit) / 10u) {
            return 0;
        }
        value = value * 10u + digit;
    }
    *result = value;
    return 1;
}
```

### job_receipt.h

```c
#ifndef VISITOR_JOB_RECEIPT_H
#define VISITOR_JOB_RECEIPT_H

#include <stddef.h>

enum { RECEIPT_LIMIT = 3 };
struct Ticket {
    unsigned number;
    char name[32];
    int copies;
};

struct Book {
    struct Ticket entries[RECEIPT_LIMIT];
    size_t used;
};

enum Decision { ADDED, KNOWN, CONFLICT, NO_ROOM, INVALID };

/* Begin with a zero-initialised book. Only submit_ticket adds entries.
   The borrowed ticket remains valid while the book is kept unchanged. */
const struct Ticket *lookup_ticket(const struct Book *book, unsigned number);
enum Decision submit_ticket(struct Book *book, unsigned number,
                            const char *name, int copies);

#endif
```

### job_receipt.c

```c
#include <string.h>
#include "job_receipt.h"

const struct Ticket *lookup_ticket(const struct Book *book, unsigned number)
{
    if (!book || number == 0 || book->used > RECEIPT_LIMIT) {
        return NULL;
    }
    for (size_t i = 0; i < book->used; ++i) {
        if (book->entries[i].number == number) {
            return &book->entries[i];
        }
    }
    return NULL;
}

enum Decision submit_ticket(struct Book *book, unsigned number,
                            const char *name, int copies)
{
    if (!book || book->used > RECEIPT_LIMIT || !number || !name ||
        copies < 1 || copies > 5 || strlen(name) >= sizeof book->entries[0].name ||
        name[strspn(name, " \t")] == '\0' || strpbrk(name, "\r\n")) {
        return INVALID;
    }
    /* A repeat needs no space. Compare the full request before reporting
       it as known. A reused number with different details is an error. */
    const struct Ticket *prior = lookup_ticket(book, number);
    if (prior) {
        return prior->copies == copies && strcmp(prior->name, name) == 0
            ? KNOWN : CONFLICT;
    }
    if (book->used == RECEIPT_LIMIT) {
        return NO_ROOM;
    }
    struct Ticket next = {.number = number, .copies = copies};
    memcpy(next.name, name, strlen(name) + 1);
    book->entries[book->used++] = next;
    return ADDED;
}
```

[Open the first exercise](01-slip-create.md) · [Chapter contents](index.md)

-->

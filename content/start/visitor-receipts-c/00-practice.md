<!--
Umicom Bits2Banking
File: content/start/visitor-receipts-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for stop_visit.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare stop_visit.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save stop_visit.c](../../labs/native/c-workshop/stop_visit.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

typedef int (*Predicate)(int, int);

static int equal(int value, int key)
{
    return value == key;
}

static int below(int value, int key)
{
    return value < key;
}

static size_t first(const int a[], size_t n, int key, Predicate test)
{
    for (size_t i = 0; i < n; ++i)
        if (test(a[i], key)) return i;
    return n;
}

int main(void)
{
    int a[] = {72, 73, 33};
    size_t n = sizeof a / sizeof a[0];
    size_t i = first(a, n, 73, equal);
    if (i < n) printf("Equal at %zu\n", i);
    else puts("No equal score");
    i = first(a, n, 72, below);
    if (i < n) printf("Below at %zu\n", i);
    else puts("No lower score");
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic stop_visit.c -o stop_visit.exe
.\stop_visit.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic stop_visit.c -o stop_visit
./stop_visit
echo $?
```

## Expected output

```text
Equal at 1
Below at 2
```

![Expected PowerShell output for stop_visit.c](../../assets/illustrations/c-workshop/stop_visit/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-reply-silence.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

All the examples are local simulations. There is no connection to a printer or server. Keep a piece of paper beside the keyboard for the order numbers.

## Prepare a practice folder

Use a plain text editor such as Visual Studio Code. You can follow this chapter with GCC alone. If this is your first C program, [try a greeting](../first-workspace/04-save-hello.md) first.

In Windows open PowerShell. Run the following commands one at a time. If the folder exists already, use another unused name or check your existing work before saving anything.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name ReceiptDesk
Set-Location .\ReceiptDesk
Get-Location
gcc --version
```

If PowerShell says the command is missing, [compare the two screenshots and check the compiler location](../first-workspace/02-find-gcc.md). A new PowerShell window may need the compiler path again.

In Ubuntu use Bash.

```bash
cd "$HOME"
mkdir ReceiptDesk && cd ReceiptDesk
pwd
gcc --version
```

The mock-ups use a short sample prompt. Type the command after the prompt, leaving out the prompt itself.

## Start on paper

Write **41, Dana, two badges** on the first line. Leave room beside it for the reply. The number 41 identifies this request. A later order from Dana can have the same details and a different number.

1. For the first two lessons save just the single C listing in each lesson. Start with `reply-silence.c`.
2. From lesson 3 onwards save both files below in the same folder. The book has space for three accepted requests. A blank book starts with `struct Book book = {0};`.
3. Check filenames with `Get-ChildItem -Name` in PowerShell or `ls` in Bash. If the compiler cannot find the header, check for a hidden `.txt` extension. If the linker cannot find `submit_ticket`, include `job_receipt.c` as shown in the lesson.
4. Save and compile one lesson at a time. Running the program again starts a fresh book. The examples create no files and submit no real orders.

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

## Read a decision

| Result | What happened |
| --- | --- |
| `ADDED` | One new request entered the book. |
| `KNOWN` | This number and these details were already recorded. |
| `CONFLICT` | This number belongs to an order with different details. |
| `NO_ROOM` | The book has no space for another request. |
| `INVALID` | The details did not meet the input rules. |

Each request has a positive number, a label of up to 31 bytes with no line breaks and at least one character other than a space or tab, and one to five copies. The receipt is evidence that the book recorded a request. It cannot tell you whether a physical device finished printing. Only one caller uses this book at a time.

[Investigate a missing answer](01-reply-silence.md) · [Chapter contents](index.md)

-->

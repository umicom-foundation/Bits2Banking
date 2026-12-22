<!--
Umicom Bits2Banking
File: content/start/visitor-restore-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for check_lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare check_lines.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save check_lines.c](../../labs/native/c-workshop/check_lines.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

static int load(FILE *in, int out[3])
{
    int next[3];
    for (size_t i = 0; i < 3; ++i) {
        char line[4];
        if (!fgets(line, sizeof line, in)) return 0;
        if (line[0] < '0' || line[0] > '9' ||
            line[1] < '0' || line[1] > '9' ||
            line[2] != '\n') return 0;
        next[i] = 10 * (line[0] - '0') + (line[1] - '0');
    }
    if (fgetc(in) != EOF || ferror(in)) return 0;
    for (size_t i = 0; i < 3; ++i) out[i] = next[i];
    return 1;
}

int main(void)
{
    FILE *in = tmpfile();
    if (!in) return 1;
    int a[3] = {0};
    int ok = fputs("72\n73\n33\n", in) >= 0 &&
             fseek(in, 0L, SEEK_SET) == 0 &&
             load(in, a);
    if (fclose(in) != 0) return 1;
    printf("%s: %d %d %d\n", ok ? "Loaded" : "Rejected",
           a[0], a[1], a[2]);
    return ok ? 0 : 1;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic check_lines.c -o check_lines.exe
.\check_lines.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic check_lines.c -o check_lines
./check_lines
echo $?
```

## Expected output

```text
Loaded: 72 73 33
```

![Expected PowerShell output for check_lines.c](../../assets/illustrations/c-workshop/check_lines/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-restore-empty.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Leave the morning and afternoon files in their original folder. These exercises supply their own examples.

## Prepare a practice folder

Use a plain text editor such as Visual Studio Code. You can follow this chapter with GCC alone. If this is your first C program, [try a greeting](../first-workspace/04-save-hello.md) first.

In Windows open PowerShell. Run the following commands one at a time. If the folder exists already, use another unused name or check your existing work before saving anything.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name ReceiptChecks
Set-Location .\ReceiptChecks
Get-Location
gcc --version
```

If PowerShell says the command is missing, [compare the two screenshots and check the compiler location](../first-workspace/02-find-gcc.md). A new PowerShell window may need the compiler path again.

In Ubuntu use Bash.

```bash
cd "$HOME"
mkdir ReceiptChecks && cd ReceiptChecks
pwd
gcc --version
```

The mock-ups use a short sample prompt. Type the command after the prompt, leaving out the prompt itself.

## Save the helper files once

1. Save `book_case.h` and `book_case.c` below. These provide the checks used by each program.
2. Keep the six supporting files from the last chapter beside them. These are `book_file.h`, `book_file.c`, `job_receipt.h`, `job_receipt.c`, `slip_field.h` and `slip_field.c`. The listings follow in case you need them.
3. Save the first program as `restore-empty.c`. Run `Get-ChildItem -Name` in PowerShell or `ls` in Bash. You should now have four headers and five C files.
4. Type the compiler command for that exercise. A message about `check_book_case` being undefined means you should check that `book_case.c` is on the compiler line.

## Read one check

Each call gives a label, a filename, some bytes, their length, the reply we expect and the number of rows afterwards. The helper starts with order 90 for Jo. If the read fails, it checks that Jo’s number, name and quantity are unchanged. The two successful results used in this chapter are an empty book and order 41 for Dana with two copies.

The helper will create a fresh sample or reuse one with exactly the same bytes. If it says `Check practice file`, compare the file with the example. Work in a fresh folder if a file with that name already contains different work. For a changed experiment choose a new sample name. If a quantity or a label contains a deliberate mistake, leave it in place for the first run.

### book_case.h

```c
#ifndef VISITOR_BOOK_CASE_H
#define VISITOR_BOOK_CASE_H

#include "book_file.h"

/* A sample may contain a zero byte, so pass the length separately.
   All accepted examples here expect either an empty book or order 41. */
int check_book_case(const char *label, const char *path, const char *sample,
                    size_t length, enum BookResult expected, size_t rows);

#endif
```

### book_case.c

```c
#include <string.h>
#include "book_case.h"

static int sample_ready(const char *path, const char *sample, size_t length)
{
    FILE *out = fopen(path, "wbx");
    if (out) {
        size_t count = fwrite(sample, 1, length, out);
        int closed = fclose(out);
        if (count != length || closed != 0) {
            return 0;
        }
    }

    /* A repeat is allowed only with identical input. Never edit a
       different sample that happens to have the requested filename. */
    FILE *in = fopen(path, "rb");
    if (!in) {
        return 0;
    }
    size_t i = 0;
    while (i < length && fgetc(in) == (unsigned char)sample[i]) {
        ++i;
    }
    int same = i == length && fgetc(in) == EOF && !ferror(in);
    int closed = fclose(in);
    return same && closed == 0;
}

static int only(const struct Book *book, unsigned number,
                const char *name, int copies)
{
    const struct Ticket *row = &book->entries[0];
    return book->used == 1 && row->number == number &&
           row->copies == copies &&
           strncmp(row->name, name, sizeof row->name) == 0;
}

int check_book_case(const char *label, const char *path, const char *sample,
                    size_t length, enum BookResult expected, size_t rows)
{
    struct Book desk = {0};
    if (!sample_ready(path, sample, length)) {
        printf("Check practice file: %s\n", path);
        return 1;
    }
    if (submit_ticket(&desk, 90, "Jo", 1) != ADDED) {
        return 1;
    }
    enum BookResult got = book_load(path, &desk);
    /* A matching message alone could hide a partially replaced book.
       Inspect the stored fields separately from the reported decision. */
    int correct;
    if (expected != BOOK_OK) {
        correct = rows == 1 && only(&desk, 90, "Jo", 1);
    } else if (rows == 0) {
        correct = desk.used == 0;
    } else {
        correct = rows == 1 && only(&desk, 41, "Dana", 2);
    }
    printf("%s: %s\n", label, book_message(got));
    printf("Rows: %zu, kept Jo: %d\n", desk.used, only(&desk, 90, "Jo", 1));
    if (got != expected || !correct) {
        printf("Expected %s with %zu rows\n", book_message(expected), rows);
        return 1;
    }
    return 0;
}
```

### book_file.h

```c
#ifndef VISITOR_BOOK_FILE_H
#define VISITOR_BOOK_FILE_H

#include <stdio.h>
#include "job_receipt.h"

enum BookResult {
    BOOK_OK, BOOK_OPEN, BOOK_INVALID, BOOK_IO, BOOK_HEADER, BOOK_COUNT,
    BOOK_NUMBER, BOOK_NAME, BOOK_COPIES, BOOK_REPEAT, BOOK_END, BOOK_EXTRA
};

/* Stream functions borrow a stream at the start of the indicated section.
   The caller closes it. Stop reading after the first unsuccessful result. */
int book_write(FILE *out, const struct Book *book);
enum BookResult book_header(FILE *in, unsigned *count);
enum BookResult book_entry(FILE *in, struct Book *draft);
enum BookResult book_read(FILE *in, struct Book *destination);

/* Path functions open and close the file. Use a new path for every save. */
enum BookResult book_save(const char *path, const struct Book *book);
enum BookResult book_load(const char *path, struct Book *destination);
const char *book_message(enum BookResult result);

#endif
```

### book_file.c

```c
#include <limits.h>
#include <string.h>
#include "book_file.h"
#include "slip_field.h"

/* Reuse the desk rules. A bounded name check comes before any string call.
   A book with duplicate numbers would be ambiguous on the next open. */
static int ready(const struct Book *book)
{
    struct Book checked = {0};
    if (!book || book->used > RECEIPT_LIMIT) {
        return 0;
    }
    for (size_t i = 0; i < book->used; ++i) {
        const struct Ticket *row = &book->entries[i];
        if (!memchr(row->name, '\0', sizeof row->name) ||
            submit_ticket(&checked, row->number, row->name, row->copies) != ADDED) {
            return 0;
        }
    }
    return 1;
}

int book_write(FILE *out, const struct Book *book)
{
    if (!out || !ready(book) || fprintf(out, "BOOK 1\n%zu\n", book->used) < 0) {
        return 0;
    }
    for (size_t i = 0; i < book->used; ++i) {
        const struct Ticket *t = &book->entries[i];
        if (fprintf(out, "%u\n%s\n%d\n", t->number, t->name, t->copies) < 0) {
            return 0;
        }
    }
    return fputs("END\n", out) != EOF && !ferror(out);
}

enum BookResult book_save(const char *path, const struct Book *book)
{
    /* Check before creating anything. A later write failure can still
       leave an incomplete new file, so keep the previous save. */
    if (!ready(book)) {
        return BOOK_INVALID;
    }
    if (!path) {
        return BOOK_OPEN;
    }
    FILE *out = fopen(path, "wbx");
    if (!out) {
        return BOOK_OPEN;
    }
    int written = book_write(out, book);
    int closed = fclose(out);
    return written && closed == 0 ? BOOK_OK : BOOK_IO;
}

static enum BookResult problem(FILE *in, enum BookResult field)
{
    return ferror(in) ? BOOK_IO : field;
}

enum BookResult book_header(FILE *in, unsigned *count)
{
    char field[16];
    unsigned value;
    if (!in || !count) {
        return BOOK_OPEN;
    }
    if (slip_field(in, field, sizeof field) != FIELD_OK ||
        strcmp(field, "BOOK 1") != 0) {
        return problem(in, BOOK_HEADER);
    }
    if (slip_field(in, field, sizeof field) != FIELD_OK ||
        !slip_number(field, &value) || value > RECEIPT_LIMIT) {
        return problem(in, BOOK_COUNT);
    }
    *count = value;
    return BOOK_OK;
}

enum BookResult book_entry(FILE *in, struct Book *draft)
{
    /* Even one digit for every bit of an unsigned value will fit. */
    char digits[sizeof(unsigned) * CHAR_BIT + 1], name[32], qty[2];
    unsigned number, copies;
    if (!in || !draft) {
        return BOOK_OPEN;
    }
    if (slip_field(in, digits, sizeof digits) != FIELD_OK ||
        !slip_number(digits, &number) || number == 0) {
        return problem(in, BOOK_NUMBER);
    }
    if (slip_field(in, name, sizeof name) != FIELD_OK ||
        name[strspn(name, " \t")] == '\0') {
        return problem(in, BOOK_NAME);
    }
    if (slip_field(in, qty, sizeof qty) != FIELD_OK ||
        !slip_number(qty, &copies) || copies < 1 || copies > 5) {
        return problem(in, BOOK_COPIES);
    }
    if (lookup_ticket(draft, number)) {
        return BOOK_REPEAT;
    }
    return submit_ticket(draft, number, name, (int)copies) == ADDED
        ? BOOK_OK : BOOK_COUNT;
}

enum BookResult book_read(FILE *in, struct Book *destination)
{
    if (!in || !destination) {
        return BOOK_OPEN;
    }
    struct Book draft = {0};
    unsigned count;
    enum BookResult result = book_header(in, &count);
    if (result != BOOK_OK) {
        return result;
    }
    for (unsigned i = 0; i < count; ++i) {
        result = book_entry(in, &draft);
        if (result != BOOK_OK) {
            return result;
        }
    }
    char end[4];
    if (slip_field(in, end, sizeof end) != FIELD_OK || strcmp(end, "END") != 0) {
        return problem(in, BOOK_END);
    }
    if (fgetc(in) != EOF) {
        return BOOK_EXTRA;
    }
    if (ferror(in)) {
        return BOOK_IO;
    }
    *destination = draft;
    return BOOK_OK;
}

enum BookResult book_load(const char *path, struct Book *destination)
{
    if (!path || !destination) {
        return BOOK_OPEN;
    }
    FILE *in = fopen(path, "rb");
    if (!in) {
        return BOOK_OPEN;
    }
    /* Even a close error must leave the caller's current book untouched. */
    struct Book candidate = {0};
    enum BookResult result = book_read(in, &candidate);
    if (fclose(in) != 0) {
        return BOOK_IO;
    }
    if (result == BOOK_OK) {
        *destination = candidate;
    }
    return result;
}

const char *book_message(enum BookResult result)
{
    switch (result) {
    case BOOK_OK:     return "Complete book";
    case BOOK_OPEN:   return "Cannot open or create book";
    case BOOK_INVALID:return "Invalid book in memory";
    case BOOK_IO:     return "File operation failed";
    case BOOK_HEADER: return "Check BOOK 1";
    case BOOK_COUNT:  return "Check receipt count";
    case BOOK_NUMBER: return "Check order number";
    case BOOK_NAME:   return "Check name";
    case BOOK_COPIES: return "Check copies";
    case BOOK_REPEAT: return "Repeated order number";
    case BOOK_END:    return "Check END line";
    case BOOK_EXTRA:  return "Unexpected data after END";
    }
    return "Unknown book result";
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

[Open the first exercise](01-restore-empty.md) · [Chapter contents](index.md)

-->

<!--
Umicom Bits2Banking
File: content/start/visitor-snapshot-c/00-practice.md

PURPOSE:
Prepare two text files with the same first two scores and different lengths.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up the practice files

Use a plain text editor and a terminal. You need GCC for these examples. If `gcc --version` does not display a version, follow [the Windows compiler guide](../first-workspace/02-find-gcc.md) or [the C setup instructions](../visitor-recovery-c/00-practice.md).

## Prepare a practice folder

Open a new terminal. Choose one set of instructions. If the folder already exists, create a new folder with a different name and use it in the second command as well.

**PowerShell**

```powershell
New-Item -ItemType Directory -Path "$HOME\Practice"
Set-Location "$HOME\Practice"
Get-Location
gcc --version
```

**Bash**

```bash
mkdir "$HOME/Practice"
cd "$HOME/Practice"
pwd
gcc --version
```

## Save the two files

1. Open a blank document in your text editor. Enter these three lines. Press Enter once after the last score.

```text
72
73
33
```

2. Choose Save As. Select the practice folder. Save as `scores.txt` using plain UTF-8 without a byte order mark. In Notepad check that the filename ends in `.txt` only once.
3. Open a second blank document. Type `72` on the first line and `73` on the second. Save as `short.txt` in the same folder. Leave `scores.txt` unchanged.
4. Check your two files. In PowerShell, type `Get-Content .\scores.txt` and then `Get-Content .\short.txt`. In Bash, use `cat scores.txt` and `cat short.txt`. Expect three numbers from the first file and two from the second.

## Get ready

Keep this terminal open. Each lesson has a complete program. The yellow text in a PowerShell illustration is the command. The prompt and the output are there for comparison. In the first example, the name or path used to start the program can differ between systems.

[Start with the argument list](01-desk-begin.md) · [Contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- This lesson now uses the same text from the first keystroke through the byte display. The previous edition remains in source for comparison.
# Set up the practice files

Make one new folder for the programs and their practice files. Each program builds on the previous one. The examples use fictional orders and write only the files you name. Use new filenames in your practice folder.

## Prepare a practice folder

Use a plain text editor such as Visual Studio Code. You can follow this chapter with GCC alone. If this is your first C program, [try a greeting](../first-workspace/04-save-hello.md) first.

In Windows open PowerShell. Run the following commands one at a time. If the folder exists already, use another unused name or check your existing work before saving anything.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name ReceiptCommands
Set-Location .\ReceiptCommands
Get-Location
gcc --version
```

If PowerShell says the command is missing, [compare the two screenshots and check the compiler location](../first-workspace/02-find-gcc.md). A new PowerShell window may need the compiler path again.

In Ubuntu use Bash.

```bash
cd "$HOME"
mkdir ReceiptCommands && cd ReceiptCommands
pwd
gcc --version
```

The mock-ups use a short sample prompt. Type the command after the prompt, leaving out the prompt itself.

## Get ready

1. Save the six files `book_file.h`, `book_file.c`, `job_receipt.h`, `job_receipt.c`, `slip_field.h` and `slip_field.c` in this folder. You can copy them from the chapter on reading a whole book or use the listings below.
2. Before the second exercise, add `desk_files.h` and `desk_files.c`. Save the source on each lesson page under the filename shown. Compile the lesson program together with its supporting files. If you see a message about several definitions of `main`, check that the command includes only one lesson program.
3. When you run a program, use the example arguments exactly as shown. Type straight double quotes around names that contain spaces. You type the program name and the words after it. Leave out the prompt.
4. If you repeat a save exercise, keep any earlier copies and work in a new folder. A file that already exists will be protected by the save function.

## Keep these files for the next step

| Exercise | New file | Used by |
| --- | --- | --- |
| 1 | `Day one.txt` | Listing, searching, totals and making a copy |
| 5 | `opening.txt` | Adding a visitor and comparing the lists |
| 6 | `later.txt` | Comparing the lists and asking about order 83 |

Keep all three in the same folder. `Get-ChildItem -Name` in PowerShell or `ls` in Bash will show which ones are present. The short prompt in each picture stands for your own folder.

### desk_files.h

```c
#ifndef VISITOR_DESK_FILES_H
#define VISITOR_DESK_FILES_H

#include "book_file.h"

/* Use only desk books filled by submission or by the checked loader. */
int desk_open(const char *path, struct Book *book);
void desk_list(const struct Book *book);
void desk_totals(const struct Book *book);
int desk_find(const struct Book *book, const char *text);
int desk_verify_copy(const struct Book *source, const char *path);
int desk_add_copy(const struct Book *source, const char *path,
                  const char *id, const char *name, const char *qty);
int desk_same(const struct Ticket *a, const struct Ticket *b);

#endif
```

### desk_files.c

```c
#include <string.h>
#include "desk_files.h"
#include "slip_field.h"

int desk_open(const char *path, struct Book *book)
{
    enum BookResult status = book_load(path, book);
    if (status != BOOK_OK) {
        puts(book_message(status));
        return 0;
    }
    return 1;
}

void desk_list(const struct Book *book)
{
    printf("Orders: %zu\n", book->used);
    for (size_t i = 0; i < book->used; ++i) {
        const struct Ticket *t = &book->entries[i];
        printf("%u  %s  x %d\n", t->number, t->name, t->copies);
    }
}

void desk_totals(const struct Book *book)
{
    /* At most three orders of five badges fit in a valid book. */
    unsigned badges = 0;
    for (size_t i = 0; i < book->used; ++i) {
        badges += (unsigned)book->entries[i].copies;
    }
    printf("Orders: %zu\nBadges: %u\n", book->used, badges);
    printf("Free rows: %zu\n", (size_t)RECEIPT_LIMIT - book->used);
}

int desk_find(const struct Book *book, const char *text)
{
    unsigned number;
    if (!slip_number(text, &number) || number == 0) {
        puts("Use a positive order number without leading zeros");
        return 0;
    }
    const struct Ticket *t = lookup_ticket(book, number);
    if (!t) {
        printf("Order %u is absent\n", number);
        return 0;
    }
    printf("%u  %s  x %d\n", t->number, t->name, t->copies);
    return 1;
}

int desk_same(const struct Ticket *a, const struct Ticket *b)
{
    return a && b && a->number == b->number && a->copies == b->copies &&
           strcmp(a->name, b->name) == 0;
}

int desk_verify_copy(const struct Book *source, const char *path)
{
    enum BookResult status = book_save(path, source);
    if (status != BOOK_OK) {
        puts(book_message(status));
        return 0;
    }
    struct Book saved = {0};
    if (!desk_open(path, &saved)) {
        return 0;
    }
    if (saved.used != source->used) {
        puts("Check the saved count");
        return 0;
    }
    for (size_t i = 0; i < saved.used; ++i) {
        if (!desk_same(&source->entries[i], &saved.entries[i])) {
            printf("Check saved row %zu\n", i + 1);
            return 0;
        }
    }
    printf("Verified %zu orders in %s\n", saved.used, path);
    return 1;
}

int desk_add_copy(const struct Book *source, const char *path,
                  const char *id, const char *name, const char *qty)
{
    unsigned number, copies;
    if (!slip_number(id, &number) || number == 0 ||
        !slip_number(qty, &copies) || copies < 1 || copies > 5) {
        puts("Check order number and quantity");
        return 0;
    }
    /* Leave the opened list unchanged even if the new save fails. */
    struct Book candidate = *source;
    switch (submit_ticket(&candidate, number, name, (int)copies)) {
    case KNOWN:    puts("Already present"); return 0;
    case CONFLICT: puts("Number in use with different details"); return 0;
    case NO_ROOM:  puts("The book is full"); return 0;
    case INVALID:  puts("Check the name"); return 0;
    case ADDED:    return desk_verify_copy(&candidate, path);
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

[Open the first exercise](01-desk-begin.md) · [Chapter contents](index.md)

-->

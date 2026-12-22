<!--
Umicom Bits2Banking
File: content/start/visitor-register-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for scan_stream.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare scan_stream.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save scan_stream.c](../../labs/native/c-workshop/scan_stream.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

int main(void)
{
    FILE *in = tmpfile();
    if (!in) return 1;
    int status = 1;
    if (fputs("72\n73\n33\n", in) >= 0 &&
        fseek(in, 0L, SEEK_SET) == 0) {
        int n, rc;
        unsigned count = 0;
        while ((rc = fscanf(in, "%d", &n)) == 1) {
            printf("%d\n", n);
            ++count;
        }
        if (ferror(in)) puts("Read error");
        else if (rc == 0) puts("Invalid field");
        else {
            printf("Read %u scores\n", count);
            status = 0;
        }
    }
    if (fclose(in) != 0) return 1;
    return status;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic scan_stream.c -o scan_stream.exe
.\scan_stream.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic scan_stream.c -o scan_stream
./scan_stream
echo $?
```

## Expected output

```text
72
73
33
Read 3 scores
```

![Expected PowerShell output for scan_stream.c](../../assets/illustrations/c-workshop/scan_stream/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-read-slip.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Open the [practice folder](../visitor-choice-c/00-practice.md) in your editor. Use the same folder in [PowerShell](../first-workspace/02-find-gcc.md) or a terminal. You can keep the earlier six-request file. These programs use a different file.

## Make the register file

1. Choose **File → New Text File** in Visual Studio Code. Type the nine lines below. Omit the line numbers if your editor shows them in the margin.
2. Press **Enter** once after the final 3. The cursor moves to the start of line 10. Leave it there. A second press would add an empty reference.
3. Save as `register.txt` using UTF-8 without a byte order mark. Choose CRLF on Windows or LF on Linux in the editor's status bar. Use the line endings of the system that runs the example.
4. Type `Get-Content .\register.txt` in PowerShell or `cat register.txt` in Bash. If the file cannot be found, check the folder and the extension. A file saved as `register.txt.txt` has the wrong name.

```text
R-0042
Sam Lee
1
R-0780
Dana
2
R-0137
Sam Lee
3
```

A request occupies three lines. The first is a capital R, a hyphen and four digits. The second holds a name of at most 31 bytes with at least one character other than a space or tab. Use ordinary printed letters and spaces for these exercises. The third holds a number from 1 to 5 written in decimal digits. The reader allows up to 15 digits, so write `3` instead of padding it with zeros.

## Put the C files together

Keep `answer.c`, `copies.c`, `request.c`, their matching headers and `desk.h` from the [visitor reader](../visitor-search-c/00-practice.md). Copy `reference.h` and `reference.c` from [the printed slip lesson](../visitor-reference-c/00-practice.md). Save the next two listings alongside them. Each exercise has its own program. Compile only the files on its command line.

### register_file.h

```c
#ifndef VISITOR_REGISTER_FILE_H
#define VISITOR_REGISTER_FILE_H

#include <stdio.h>
#include "reference.h"

enum RegisterStatus {
    REGISTER_OK, REGISTER_END, EMPTY_FILE, WRONG_KEY, MISSING_NAME,
    WRONG_QUANTITY, DUPLICATE_KEY, LIST_FULL, OPEN_ERROR,
    STREAM_ERROR, CLOSE_ERROR
};

struct Report {
    enum RegisterStatus status;
    size_t line;
    size_t earlier;
};

/* read_entry borrows the stream. Start line numbers at one.
   load_register opens and closes its own file. Both functions
   leave the caller's destination alone unless they return REGISTER_OK. */
struct Report read_entry(FILE *input, size_t line, struct Entry *entry);
struct Report load_register(const char *path, struct Register *destination);
const char *register_message(enum RegisterStatus status);

#endif
```

### register_file.c

```c
#include <string.h>
#include "answer.h"
#include "register_file.h"

static struct Report report(enum RegisterStatus status, size_t line)
{
    return (struct Report){status, line, 0};
}

struct Report read_entry(FILE *input, size_t line, struct Entry *entry)
{
    struct Entry draft = {0};
    enum Answer key = read_answer(input, draft.reference, sizeof draft.reference);
    if (key == END_OF_INPUT) {
        return report(REGISTER_END, line);
    }
    if (key == IO_FAILURE) {
        return report(STREAM_ERROR, line);
    }
    if (key != COMPLETE || !valid_reference(draft.reference)) {
        return report(WRONG_KEY, line);
    }

    /* Once a reference has arrived the next two lines are required,
       even if the stream runs out before the name starts. */
    enum RequestResult fields = read_request(input, NULL, &draft.order);
    if (fields == READ_ERROR) {
        return report(STREAM_ERROR, line);
    }
    if (fields == NO_MORE || fields == BAD_NAME) {
        return report(MISSING_NAME, line + 1);
    }
    if (fields == BAD_COUNT) {
        return report(WRONG_QUANTITY, line + 2);
    }
    *entry = draft;
    return report(REGISTER_OK, line);
}

static struct Report read_list(FILE *input, struct Register *draft)
{
    for (;;) {
        struct Entry next;
        size_t line = 3 * draft->used + 1;
        struct Report r = read_entry(input, line, &next);
        if (r.status == REGISTER_END) {
            return report(draft->used ? REGISTER_OK : EMPTY_FILE, 0);
        }
        if (r.status != REGISTER_OK) {
            return r;
        }

        /* Try to read before checking capacity. Exactly ten complete
           requests must still be allowed to finish at end of file. */
        if (draft->used == DESK_LIMIT) {
            return report(LIST_FULL, line);
        }
        for (size_t i = 0; i < draft->used; ++i) {
            if (strcmp(draft->entries[i].reference, next.reference) == 0) {
                return (struct Report){DUPLICATE_KEY, line, 3 * i + 1};
            }
        }
        draft->entries[draft->used++] = next;
    }
}

struct Report load_register(const char *path, struct Register *destination)
{
    FILE *input = fopen(path, "r");
    if (!input) {
        return report(OPEN_ERROR, 0);
    }
    struct Register draft = {0};
    struct Report r = read_list(input, &draft);
    if (fclose(input) != 0 && r.status == REGISTER_OK) {
        return report(CLOSE_ERROR, 0);
    }
    if (r.status == REGISTER_OK) {
        *destination = draft;
    }
    return r;
}

const char *register_message(enum RegisterStatus status)
{
    switch (status) {
    case REGISTER_OK: return "Ready";
    case REGISTER_END: return "End of file";
    case EMPTY_FILE: return "No requests";
    case WRONG_KEY: return "Check the reference";
    case MISSING_NAME: return "Check the name";
    case WRONG_QUANTITY: return "Check the quantity";
    case DUPLICATE_KEY: return "Repeated reference";
    case LIST_FULL: return "No room for another request";
    case OPEN_ERROR: return "Could not open the file";
    case STREAM_ERROR: return "Read error in request";
    case CLOSE_ERROR: return "Could not close the file";
    }
    return "Unknown result";
}
```

## When the file stops early

A new request can start only on line 1, 4, 7 and so on. If the reader tries to start a new one and finds nothing, the previous request is complete. An empty file is refused in this exercise, so an accidental blank save cannot replace a working list.

When the program reports a read error, its line number gives the start of the affected request. For a spelling or quantity problem the number points to the field to inspect. A file opening or closing problem has no line number.

[Open the file](01-read-slip.md) · [Chapter contents](index.md)

-->

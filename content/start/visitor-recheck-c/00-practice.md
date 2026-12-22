<!--
Umicom Bits2Banking
File: content/start/visitor-recheck-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for swap_values.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare swap_values.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save swap_values.c](../../labs/native/c-workshop/swap_values.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

static void by_value(int a, int b)
{
    int tmp = a;
    a = b;
    b = tmp;
    printf("Inside: %d %d\n", a, b);
}

static void swap(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main(void)
{
    int x = 1, y = 2;
    by_value(x, y);
    printf("After copies: %d %d\n", x, y);
    swap(&x, &y);
    printf("After pointers: %d %d\n", x, y);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic swap_values.c -o swap_values.exe
.\swap_values.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic swap_values.c -o swap_values
./swap_values
echo $?
```

## Expected output

```text
Inside: 2 1
After copies: 1 2
After pointers: 2 1
```

![Expected PowerShell output for swap_values.c](../../assets/illustrations/c-workshop/swap_values/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-note-three.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Start with a piece of paper and a pencil. Draw three columns. Write **When I opened it**, **What I want** and **What it says now**. Put 3, 5 and 4 under the headings. These are quantities for the same order, not three different orders.

## Prepare your practice folder

If this is your first program, [open PowerShell and check the compiler](../first-workspace/02-find-gcc.md), then [save a greeting](../first-workspace/04-save-hello.md). On Ubuntu, use Bash with GCC. Use an empty folder for this series. If the suggested name is taken, keep your earlier work and choose a different name.

**PowerShell**

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name ReviewDesk
Set-Location .\ReviewDesk
Get-Location
gcc --version
```

**Bash on Ubuntu**

```bash
cd "$HOME"
mkdir ReviewDesk && cd ReviewDesk
pwd
gcc --version
```

Check the displayed folder before saving any files. The drawings use a short sample prompt. Type only the command after it.

## Read the slips

The first two programs need only the standard C library. For exercise 3, save `reference.h` from [the printed reference exercise](../visitor-reference-c/00-practice.md) and `request.h` and `desk.h` from [the earlier visitor reader](../visitor-search-c/00-practice.md). Keep `reference.c` with the headers for exercise 4 onwards. These examples keep the list in memory.

| Slip | Visitor | Copies |
| --- | --- | ---: |
| R-0042 | Sam Lee | 1 |
| R-0780 | Dana | 2 |
| R-0137 | Sam Lee | 3 |

## Keep the original with the proposed quantity

For exercise 5 onwards save the two files below in the same folder. A note holds a copy of the complete original entry and the requested total. The function receives a list to read and a separate place to put a proposed list.

### quantity_note.h

```c
#ifndef VISITOR_QUANTITY_NOTE_H
#define VISITOR_QUANTITY_NOTE_H

#include "reference.h"

struct QuantityNote {
    struct Entry original;
    int requested;
};

enum NoteResult {
    NOTE_READY, NOTE_ALREADY_SET, NOTE_MISSING, NOTE_RENAMED,
    NOTE_CHANGED, NOTE_BAD_LIST, NOTE_BAD_INPUT
};

/* Pass a note and a separate output register. Entries come from
   checked text input or the small initialisers in the lessons.
   Only NOTE_READY replaces the output. The current list stays intact. */
enum NoteResult propose_note(const struct QuantityNote *note,
                             const struct Register *current,
                             struct Register *output);

const char *note_message(enum NoteResult result);

#endif
```

### quantity_note.c

```c
#include <string.h>
#include "quantity_note.h"

enum NoteResult propose_note(const struct QuantityNote *note,
                             const struct Register *current,
                             struct Register *output)
{
    if (!note || !current || !output || output == current ||
        note->requested < 1 || note->requested > 5 ||
        !valid_reference(note->original.reference)) {
        return NOTE_BAD_INPUT;
    }
    if (!distinct_references(current)) {
        return NOTE_BAD_LIST;
    }
    size_t row;
    enum Lookup where = locate_entry(current, note->original.reference, &row);
    if (where == NO_ENTRY) {
        return NOTE_MISSING;
    }
    if (where != UNIQUE_ENTRY) {
        return NOTE_BAD_LIST;
    }
    const struct Request *now = &current->entries[row].order;
    const struct Request *was = &note->original.order;
    /* Check the spelling even if the quantity now agrees with the request.
       The slip may need a person's attention for a separate reason. */
    if (strcmp(now->name, was->name) != 0) {
        return NOTE_RENAMED;
    }
    if (now->copies == note->requested) {
        return NOTE_ALREADY_SET;
    }
    if (now->copies != was->copies) {
        return NOTE_CHANGED;
    }

    /* Begin with the current list so edits to other slips survive. */
    *output = *current;
    output->entries[row].order.copies = note->requested;
    return NOTE_READY;
}

const char *note_message(enum NoteResult result)
{
    switch (result) {
    case NOTE_READY:       return "Draft ready.";
    case NOTE_ALREADY_SET: return "Already at the requested quantity.";
    case NOTE_MISSING:     return "Reference missing.";
    case NOTE_RENAMED:     return "Check the name.";
    case NOTE_CHANGED:     return "Quantity changed. Review the slip.";
    case NOTE_BAD_LIST:    return "Check the list.";
    case NOTE_BAD_INPUT:   return "Check the note.";
    }
    return "Unknown decision.";
}
```

## Check your understanding

- Which detail lets you find a request after it moves? The reference on the slip.
- If the name has changed, who can decide whether the two spellings are correct? Someone who can check the original request.
- Has a new file been saved when a draft is ready? No. You can close these programs without changing a file.

These examples compare the values available at two moments. A quantity could change twice and return to the original value. The comparison alone cannot reveal that history. It also cannot stop another program from making a later change.

[Read the original quantity](01-note-three.md) · [Chapter contents](index.md)

-->

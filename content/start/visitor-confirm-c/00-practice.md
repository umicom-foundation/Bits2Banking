<!--
Umicom Bits2Banking
File: content/start/visitor-confirm-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for validate_index.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare validate_index.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save validate_index.c](../../labs/native/c-workshop/validate_index.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    const int scores[] = {72, 73, 33};
    if (argc != 2) { puts("Supply one index"); return 1; }
    char *end;
    errno = 0;
    long pos = strtol(argv[1], &end, 10);
    if (end == argv[1] || *end != '\0') {
        puts("Expected a decimal integer");
        return 1;
    }
    if (errno == ERANGE || pos < 0 ||
        (unsigned long)pos >= sizeof scores / sizeof scores[0]) {
        puts("Index out of range");
        return 1;
    }
    printf("Score: %d\n", scores[pos]);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic validate_index.c -o validate_index.exe
.\validate_index.exe 1
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic validate_index.c -o validate_index
./validate_index 1
echo $?
```

## Expected output

```text
Score: 73
```

![Expected PowerShell output for validate_index.c](../../assets/illustrations/c-workshop/validate_index/output.svg)

## If the result differs

Check the arguments after the program name. Type the quotes as shown. They group text in the shell. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-morning-slip.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Use the [ReviewDesk folder](../visitor-recheck-c/00-practice.md#prepare-your-practice-folder) with a C compiler and a plain text editor. If PowerShell doesn't recognise GCC, [compare the two screenshots](../first-workspace/02-find-gcc.md). Run the programs from the folder containing the two text files.

## Save both versions of the list

If you still have [the two earlier lists](../visitor-compare-c/00-practice.md), compare them with these examples before you start. Use separate files for your practice copies. Do not overwrite another project.

1. Choose **New Text File** and type the first nine lines. Press Enter once after the final 3.
2. Save as `register.txt` in the practice folder. Choose plain UTF-8 without a byte order mark.
3. Start another file. Type the second list and press Enter once after the final 1. Save as `later.txt`.
4. Read the files back. Find `R-0137` on line 7 of the first file and line 1 of the second.

**Morning · register.txt**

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

**Later · later.txt**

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

**PowerShell**

```powershell
Get-Content .\register.txt
Get-Content .\later.txt
```

**Bash on Ubuntu**

```bash
cat register.txt
cat later.txt
```

## Read answers from the keyboard

Keep the [register reader](../visitor-register-c/00-practice.md) and its supporting files in this folder. You need `register_file.c`, `reference.c`, `request.c`, `answer.c`, `copies.c`, their matching headers and `desk.h`. Keep [quantity_note.c and its header](../visitor-recheck-c/00-practice.md#keep-the-original-with-the-proposed-quantity) too. Save the two listings below. Use the exact compile command for each exercise.

### note_prompt.h

```c
#ifndef VISITOR_NOTE_PROMPT_H
#define VISITOR_NOTE_PROMPT_H

#include <stdio.h>
#include "quantity_note.h"

enum Reply { REPLY_VALUE, REPLY_CANCEL, REPLY_RETRY, REPLY_ERROR };

/* Each function borrows the stream and consumes one reply.
   Only REPLY_VALUE writes the output value. */
enum Reply request_number(FILE *input, char key[REFERENCE_SIZE]);
enum Reply request_quantity(FILE *input, int *quantity);
enum Reply confirm_again(FILE *input);

#endif
```

### note_prompt.c

```c
#include <string.h>
#include "note_prompt.h"
#include "answer.h"
#include "copies.h"

static enum Reply line(FILE *input, char *buffer, size_t capacity)
{
    enum Answer status = read_answer(input, buffer, capacity);
    if (status == IO_FAILURE) {
        return REPLY_ERROR;
    }
    if (status == END_OF_INPUT || (status == COMPLETE && !buffer[0])) {
        return REPLY_CANCEL;
    }
    return status == COMPLETE ? REPLY_VALUE : REPLY_RETRY;
}

enum Reply request_number(FILE *input, char key[REFERENCE_SIZE])
{
    char text[REFERENCE_SIZE];
    enum Reply result = line(input, text, sizeof text);
    if (result != REPLY_VALUE) {
        return result;
    }
    if (!valid_reference(text)) {
        return REPLY_RETRY;
    }
    memcpy(key, text, sizeof text);
    return REPLY_VALUE;
}

enum Reply request_quantity(FILE *input, int *quantity)
{
    char text[16];
    enum Reply result = line(input, text, sizeof text);
    if (result != REPLY_VALUE) {
        return result;
    }
    return parse_copies(text, quantity) ? REPLY_VALUE : REPLY_RETRY;
}

enum Reply confirm_again(FILE *input)
{
    char text[4];
    enum Reply result = line(input, text, sizeof text);
    if (result != REPLY_VALUE) {
        return result;
    }
    if (strcmp(text, "no") == 0) {
        return REPLY_CANCEL;
    }
    return strcmp(text, "yes") == 0 ? REPLY_VALUE : REPLY_RETRY;
}
```

## A deliberate choice

Enter on a blank line cancels. The word `yes` has to be typed in full, in lower case. Extra text is refused. Later you'll use that answer to request a fresh draft after looking at a changed quantity. These programs leave the two files alone.

[Open the morning request](01-morning-slip.md) · [Chapter contents](index.md)

-->

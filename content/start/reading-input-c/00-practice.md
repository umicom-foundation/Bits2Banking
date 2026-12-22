<!--
Umicom Bits2Banking
File: content/start/reading-input-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for read_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare read_scores.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save read_scores.c](../../labs/native/c-workshop/read_scores.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    int scores[3];
    size_t count = 0;
    while (count < 3) {
        char line[64];
        printf("Score %zu: ", count + 1);
        if (fflush(stdout) != 0) return 1;
        if (!fgets(line, sizeof line, stdin)) {
            puts(ferror(stdin) ? "Read error" : "Incomplete input");
            return 1;
        }
        char *newline = strchr(line, '\n');
        if (!newline) {
            puts("Long or unfinished line");
            return 1;
        }
        *newline = '\0';
        char *end;
        errno = 0;
        long value = strtol(line, &end, 10);
        if (line == end || *end != '\0' || errno == ERANGE ||
            value < 0 || value > 100) {
            puts("Enter a whole number from 0 to 100");
            continue;
        }
        scores[count] = (int)value;
        ++count;
    }
    int sum = 0;
    for (size_t i = 0; i < count; ++i) sum += scores[i];
    printf("Mean: %.2f\n", (double)sum / count);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. After starting the program, type `72`, `73` and `33` when prompted. Press Enter after each. The display includes the digits you typed. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic read_scores.c -o read_scores.exe
.\read_scores.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic read_scores.c -o read_scores
./read_scores
echo $?
```

## Expected output

```text
Score 1: 72
Score 2: 73
Score 3: 33
Mean: 59.33
```

![Expected PowerShell output for read_scores.c](../../assets/illustrations/c-workshop/read_scores/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-name-preview.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the input exercises and provide a shared complete-line reader and quantity check.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Prepare the visitor input exercises

For lessons 1 to 8, you only need a C compiler, a plain text editor and a folder where you can find your work. Save the two shared modules further down this page when a lesson asks for them.

## Start in PowerShell

1. Open a PowerShell window and type `gcc --version`. Look for a version number. If you see a red message, [compare the two screenshots and check the compiler](../first-workspace/02-find-gcc.md). Keep the same window open.
2. Choose a fresh folder name. If `VisitorInput` already contains your work, choose a different name in both commands below.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name VisitorInput
Set-Location .\VisitorInput
Get-Location
```

Open that folder in your editor. In Notepad, choose **Save As**, set the type to **All files** and check the name ends in `.c` or `.h` as shown. Save as plain text. The mock-ups use a short practice path. Your prompt will show the folder you chose.

## Start in Bash on Ubuntu

Check `gcc --version` in a terminal. If needed, use the [Ubuntu instructions](../first-workspace/05-build-run.md#if-you-are-using-bash-on-ubuntu). Choose a fresh folder.

```bash
cd "$HOME"
mkdir VisitorInput
cd VisitorInput
pwd
```

## Read the commands in each lesson

- Save the file before compiling. Copy only the program text from the listing. The language label and the terminal prompt stay out of the file.
- Run the line beginning with `gcc`. If the compiler mentions a filename or line number, [start with its first diagnostic](../first-workspace/06-compiler-messages.md). Fix the file and rebuild before trying to run it.
- A zero exit status immediately after GCC refers to the build. After you run the program the next exit status belongs to that run. Some examples deliberately return a nonzero status after invalid input.
- The terminal pictures show expected examples. Wait for the question before entering an answer. You may see different colours or a different folder in the prompt.

[Start lesson 1](01-name-preview.md)

## Save the line reader

For lessons 9 to 14, save both listings in the same folder as your exercise. `answer.h` introduces names for possible outcomes. `answer.c` reads one byte at a time. It keeps reading even after the field is too long, so it leaves the next line alone.

### answer.h

```c
#ifndef VISITOR_ANSWER_H
#define VISITOR_ANSWER_H

#include <stdio.h>

enum Answer {
    COMPLETE, END_OF_INPUT, UNFINISHED, TOO_LONG, ZERO_BYTE, IO_FAILURE
};

/* Pass an open input stream and a writable array of at least one byte.
   Only COMPLETE supplies text. Other outcomes leave an empty string. */
enum Answer read_answer(FILE *in, char *out, size_t capacity);

#endif
```

### answer.c

```c
#include "answer.h"

enum Answer read_answer(FILE *in, char *out, size_t capacity)
{
    size_t used = 0;
    int seen = 0;
    enum Answer result = COMPLETE;
    out[0] = '\0';

    for (;;) {
        int ch = fgetc(in);
        if (ch == EOF) {
            out[0] = '\0';
            if (ferror(in)) {
                return IO_FAILURE;
            }
            return seen ? UNFINISHED : END_OF_INPUT;
        }
        if (ch == '\n') {
            if (result != COMPLETE) {
                out[0] = '\0';
                return result;
            }
            out[used] = '\0';
            return COMPLETE;
        }
        seen = 1;

        /* Keep the first rejection reason, but finish this line before
           returning so the next call begins with a fresh answer. */
        if (result != COMPLETE) {
            continue;
        }
        if (ch == 0) {
            result = ZERO_BYTE;
        } else if (used == capacity - 1) {
            result = TOO_LONG;
        } else {
            ((unsigned char *)out)[used++] = (unsigned char)ch;
        }
    }
}
```

**Read the contract.** The caller must pass a readable stream and a writable array with room for at least one byte. Always pass the actual capacity. A zero byte in the input would hide part of a C string, so the reader refuses the line. An array with room for eight bytes holds at most seven bytes of text and one zero at the end. The program consumes the newline separately.

| Result | What the caller knows |
| --- | --- |
| `COMPLETE` | The line ended with a newline. A blank line produces an empty string. |
| `TOO_LONG` | The complete line exceeded the available room. |
| `ZERO_BYTE` | An embedded zero would give a misleading view of the text. |
| `END_OF_INPUT` | No more bytes were available for a new answer. |
| `UNFINISHED` | The stream ended partway through an answer. |
| `IO_FAILURE` | The stream reported a read error. |

For a complete rejected line the reader keeps the first reason it encountered. An interrupted or failed read takes priority. Use the resulting string only when the status is `COMPLETE`. These exercises expect ordinary terminal text with a newline. They do not interpret a file’s encoding or enforce a personal name policy.

[Use both input fields in lesson 9](09-two-answers.md)

## Save the quantity rule

For the quantity examples, add these two files. The caller supplies a string and the address of an integer. A return value of 1 means the new number is ready. A return value of 0 leaves the caller’s integer unchanged.

### copies.h

```c
#ifndef VISITOR_COPIES_H
#define VISITOR_COPIES_H

/* Supply a non-null C string and a writable result. On failure the
   previous result stays unchanged, so the caller must check the return. */
int parse_copies(const char *text, int *copies);

#endif
```

### copies.c

```c
#include <errno.h>
#include <stdlib.h>
#include "copies.h"

int parse_copies(const char *text, int *copies)
{
    /* A badge quantity uses decimal digits only. strtol by itself
       would also allow leading space and an optional sign. */
    if (text[0] < '0' || text[0] > '9') {
        return 0;
    }
    char *end;
    errno = 0;
    long value = strtol(text, &end, 10);
    if (errno == ERANGE || *end != '\0' || value < 1 || value > 5) {
        return 0;
    }
    *copies = (int)value;
    return 1;
}
```

Keep the four files separate. `#include` brings in a header. GCC also needs the corresponding `.c` file on the build command line to supply the function body. If your linker cannot find `read_answer` or `parse_copies`, check that the correct files were named, then compare with [the two-file example](../visitor-desk-c/22-desk-modules.md).

[Use the quantity rule in lesson 10](10-copy-count.md) · [Course contents](index.md)

-->

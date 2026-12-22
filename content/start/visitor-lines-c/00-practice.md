<!--
Umicom Bits2Banking
File: content/start/visitor-lines-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for line_end.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare line_end.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save line_end.c](../../labs/native/c-workshop/line_end.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *in = tmpfile();
    if (!in) return 1;
    int ok = fputs("HI!\nBYE!", in) >= 0 &&
             fseek(in, 0L, SEEK_SET) == 0;
    char line[5];
    while (ok && fgets(line, sizeof line, in)) {
        size_t n = strcspn(line, "\n");
        if (line[n] == '\n') {
            line[n] = '\0';
            printf("Line: %s\n", line);
        } else {
            int c = fgetc(in);
            if (ferror(in)) { ok = 0; break; }
            if (c == EOF) printf("Final: %s\n", line);
            else if (c == '\n') printf("Line: %s\n", line);
            else { puts("Too long"); ok = 0; }
        }
    }
    if (ferror(in)) ok = 0;
    if (fclose(in) != 0) ok = 0;
    return ok ? 0 : 1;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic line_end.c -o line_end.exe
.\line_end.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic line_end.c -o line_end
./line_end
echo $?
```

## Expected output

```text
Line: HI!
Final: BYE!
```

![Expected PowerShell output for line_end.c](../../assets/illustrations/c-workshop/line_end/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-line-first.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Start in a new, empty practice folder that you can write to. These exercises create small sample files in the folder where you run the program.

## Prepare a practice folder

Use a plain text editor such as Visual Studio Code. You can follow this chapter with GCC alone. If this is your first C program, [try a greeting](../first-workspace/04-save-hello.md) first.

In Windows open PowerShell. Run the following commands one at a time. If the folder exists already, use another unused name or check your existing work before saving anything.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name LineDesk
Set-Location .\LineDesk
Get-Location
gcc --version
```

If PowerShell says the command is missing, [compare the two screenshots and check the compiler location](../first-workspace/02-find-gcc.md). A new PowerShell window may need the compiler path again.

In Ubuntu use Bash.

```bash
cd "$HOME"
mkdir LineDesk && cd LineDesk
pwd
gcc --version
```

The mock-ups use a short sample prompt. Type the command after the prompt, leaving out the prompt itself.

## Save four files once

Use **File → New Text File** in your editor for each listing. Choose **Save As** and use the exact name above the listing. You can also use the matching files from the course download.

1. Save `answer.h` and `answer.c`. These contain the visitor register’s line reader.
2. Save `line_sample.h` and `line_sample.c`. They prepare a file and give the results readable names.
3. Save the first lesson as `line-first.c`. Use `Get-ChildItem -Name` in PowerShell or `ls` in Bash. Look for five files in the same folder.
4. Type the compile command in the lesson. Include all three C files and leave out the headers. If you see a message about multiple definitions of `main`, check that only one lesson is on the command line.
5. Run the program in this same folder. It creates `first.in` and checks its contents. Run it again. It will reuse the file if the bytes match.

The result word tells you whether the reader supplied a string. Only use the string after `COMPLETE`. Always provide space for at least one byte.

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

## How the practice file works

Each listing contains a small array of bytes and a short filename. The helper uses binary mode to keep those bytes exactly as written. It opens an existing file for reading. If it is missing, the helper requests exclusive creation with `wbx`. It checks what was written and moves back to the beginning before handing the stream to your program. Always close the stream when you finish reading.

### line_sample.h

```c
#ifndef VISITOR_LINE_SAMPLE_H
#define VISITOR_LINE_SAMPLE_H

#include "answer.h"

/* Use a dedicated exercise filename. The caller closes the returned stream.
   An existing sample is usable only if every byte still agrees. */
FILE *sample_input(const char *name, const unsigned char *data, size_t count);
const char *answer_name(enum Answer status);

#endif
```

### line_sample.c

```c
#include <errno.h>
#include "line_sample.h"

FILE *sample_input(const char *name, const unsigned char *data, size_t count)
{
    FILE *in = fopen(name, "rb");
    if (in == NULL) {
        if (errno != ENOENT) {
            perror(name);
            return NULL;
        }
        /* Exclusive creation keeps an existing exercise or personal file
           intact. Binary mode gives the same test bytes on Windows and Linux. */
        FILE *out = fopen(name, "wbx");
        if (out == NULL) {
            perror(name);
            return NULL;
        }
        size_t written = fwrite(data, 1, count, out);
        if (fclose(out) != 0 || written != count) {
            fprintf(stderr, "Could not finish %s\n", name);
            return NULL;
        }
        in = fopen(name, "rb");
        if (in == NULL) {
            perror(name);
            return NULL;
        }
    }

    /* A stale sample can look like a broken reader. Verify the input and
       return this same stream positioned at its first byte. */
    size_t i = 0;
    while (i < count && fgetc(in) == data[i]) {
        ++i;
    }
    if (i != count || fgetc(in) != EOF || ferror(in) ||
        fseek(in, 0, SEEK_SET) != 0) {
        fprintf(stderr, "Check sample: %s\n", name);
        fclose(in);
        return NULL;
    }
    return in;
}

const char *answer_name(enum Answer status)
{
    switch (status) {
    case COMPLETE:     return "COMPLETE";
    case END_OF_INPUT: return "END_OF_INPUT";
    case UNFINISHED:   return "UNFINISHED";
    case TOO_LONG:     return "TOO_LONG";
    case ZERO_BYTE:    return "ZERO_BYTE";
    case IO_FAILURE:   return "IO_FAILURE";
    }
    return "UNKNOWN";
}
```

## If a sample will not open

- **Check sample** means the file differs from the listing or could not be checked. Keep the existing file. For an experiment, use a fresh name such as `first-try.in` in the C listing and rebuild.
- If the system reports a permission problem, work in a new folder under your own home directory. Use a current C17 library that supports exclusive creation. Keep the `x` in the file mode.
- A status of 2 from these programs means the file could not be prepared or closed. A status of 1 reports a disagreement with a prediction. A zero status means the checks agreed.

[Read a complete line](01-line-first.md) · [Chapter contents](index.md)

-->

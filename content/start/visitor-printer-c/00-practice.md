<!--
Umicom Bits2Banking
File: content/start/visitor-printer-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for visit_scores.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare visit_scores.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save visit_scores.c](../../labs/native/c-workshop/visit_scores.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

typedef void (*Printer)(size_t, int);

static void row(size_t i, int value)
{
    printf("%zu: %d\n", i, value);
}

static void field(size_t i, int value)
{
    printf("%s%d", i ? ", " : "", value);
}

static void visit(const int a[], size_t n, Printer print)
{
    for (size_t i = 0; i < n; ++i)
        print(i, a[i]);
}

int main(void)
{
    int a[] = {72, 73, 33};
    size_t n = sizeof a / sizeof a[0];
    visit(a, n, row);
    visit(a, n, field);
    putchar('\n');
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic visit_scores.c -o visit_scores.exe
.\visit_scores.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic visit_scores.c -o visit_scores
./visit_scores
echo $?
```

## Expected output

```text
0: 72
1: 73
2: 33
72, 73, 33
```

![Expected PowerShell output for visit_scores.c](../../assets/illustrations/c-workshop/visit_scores/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-print-preview.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

All eight programs use invented names. They never open a printer, send a network message or change a print queue.

## Prepare a practice folder

Use a plain text editor such as Visual Studio Code. You can follow this chapter with GCC alone. If this is your first C program, [try a greeting](../first-workspace/04-save-hello.md) first.

In Windows open PowerShell. Run the following commands one at a time. If the folder exists already, use another unused name or check your existing work before saving anything.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name PrinterDesk
Set-Location .\PrinterDesk
Get-Location
gcc --version
```

If PowerShell says the command is missing, [compare the two screenshots and check the compiler location](../first-workspace/02-find-gcc.md). A new PowerShell window may need the compiler path again.

In Ubuntu use Bash.

```bash
cd "$HOME"
mkdir PrinterDesk && cd PrinterDesk
pwd
gcc --version
```

The mock-ups use a short sample prompt. Type the command after the prompt, leaving out the prompt itself.

## Start with the first three programs

1. Save each listing as a separate plain text file. Start with `print-preview.c` and check its name with `Get-ChildItem -Name` in PowerShell or `ls` in Bash.
2. Use the command from that lesson. If you see a compiler error, correct the first one before trying to run a program.
3. In the first example, match **Sam Lee** and **3** against your own note. Later a function will remember the numbers for you.

## Add the shared files for exercises 4 to 8

Save the following four files alongside your programs. Use the names above the listings. The first pair is the [quantity rule](../visitor-repair-c/05-limits-again.md) you already tested. The second pair checks a request and passes it to a destination.

### desk_limits.h

```c
#ifndef PRACTICE_DESK_LIMITS_H
#define PRACTICE_DESK_LIMITS_H

/* The argument is the requested total, not the number of extra badges. */
int accepts_total(int copies);

#endif
```

### desk_limits.c

```c
#include "desk_limits.h"

int accepts_total(int copies)
{
    /* A request at either limit is allowed. */
    return copies >= 1 && copies <= 5;
}
```

### badge_send.h

```c
#ifndef VISITOR_BADGE_SEND_H
#define VISITOR_BADGE_SEND_H

/* The destination borrows name for this call only. Return one for
   acceptance, zero for refusal. The caller supplies its own state. */
typedef int (*BadgeSink)(void *state, const char *name, int copies);

enum Dispatch { INVALID_JOB, DECLINED, ACCEPTED };

/* Supply a C string or NULL. The badge label has room for 31 text
   bytes and a terminator. This example accepts one line of text. */
enum Dispatch send_badges(const char *name, int copies,
                          BadgeSink sink, void *state);

#endif
```

### badge_send.c

```c
#include <string.h>
#include "badge_send.h"
#include "desk_limits.h"

enum Dispatch send_badges(const char *name, int copies,
                          BadgeSink sink, void *state)
{
    if (!name || !sink || !state || !accepts_total(copies)) {
        return INVALID_JOB;
    }
    if (strlen(name) > 31 || name[strspn(name, " \t")] == '\0' ||
        strpbrk(name, "\r\n") != NULL) {
        return INVALID_JOB;
    }

    /* Leave retry decisions to the caller. A second call here would
       make it easy to submit a job twice without anyone noticing. */
    return sink(state, name, copies) == 1 ? ACCEPTED : DECLINED;
}
```

## Read the destination contract

A **callback** is a function you give to another function to call. Our callback takes the address of some working data, a name and a quantity, in that order. It returns one when it accepts the job and zero when it refuses it. Acceptance means the destination took the request. It says nothing about paper coming out of a machine.

The caller supplies a real object for the working data and a matching callback that knows its type. The name must be a C string. A valid job has a label of at most 31 bytes, at least one character other than a space or tab, no line breaks and one to five copies. This is a classroom label rule. It does not check every possible character or encoding.

| Message | First thing to check |
| --- | --- |
| Missing header | Check all four filenames, including the final extension. |
| Undefined reference | Include both shared C files in the command. |
| Incompatible pointer type | Match the callback’s result type and all three parameters. Avoid a cast that merely hides the warning. |
| More than one main | Compile one lesson at a time with only the files on its command line. |

[Open the first preview](01-print-preview.md) · [Chapter contents](index.md)

-->

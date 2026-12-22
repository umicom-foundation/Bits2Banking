<!--
Umicom Bits2Banking
File: content/start/visitor-rows-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for score_rows.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare score_rows.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save score_rows.c](../../labs/native/c-workshop/score_rows.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

struct score {
    unsigned number;
    int value;
};

int main(void)
{
    struct score a[] = {{1, 72}, {2, 73}, {3, 33}};
    size_t n = sizeof a / sizeof a[0];
    struct score saved = a[1];
    a[1].value = 72;
    for (size_t i = 0; i < n; ++i)
        printf("%u %d\n", a[i].number, a[i].value);
    printf("Saved: %d\n", saved.value);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic score_rows.c -o score_rows.exe
.\score_rows.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic score_rows.c -o score_rows
./score_rows
echo $?
```

## Expected output

```text
1 72
2 72
3 33
Saved: 73
```

![Expected PowerShell output for score_rows.c](../../assets/illustrations/c-workshop/score_rows/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-shared-line.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the shared two-line request reader.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Use the folder where you saved your [visitor input exercises](../reading-input-c/00-practice.md). If you're joining here, follow that setup page first. It includes the four files you'll reuse. You only need the terminal and a C compiler for these lessons.

1. Open the folder in your editor. Check that you can see `answer.c`, `answer.h`, `copies.c` and `copies.h`.
2. Open your terminal in that folder. If you used the suggested name, the commands below take you there from a new window.
3. For the first two lessons you only need the answer files. Use the copies files in lesson 3. Come back here for the two request files just before lesson 4.

**PowerShell**

```powershell
Set-Location "$HOME\VisitorInput"
Get-ChildItem -Name *.c,*.h
gcc --version
```

**Bash on Ubuntu**

```bash
cd "$HOME/VisitorInput"
ls *.c *.h
gcc --version
```

If PowerShell can't find GCC, [compare the two screens and check the folder containing gcc.exe](../first-workspace/02-find-gcc.md). If you see `answer.c.txt`, change the extension to `.c`. When an example asks for more than one file, use its full compiler command. A header describes what a function looks like. The matching C file supplies the instructions.

[Begin with the two names](01-shared-line.md)

## Before lesson 4

Look back at [the fields on one badge](03-badge-fields.md). We now put that structure in the header so several examples can use it. Save the two listings below as separate plain text files in the same folder as the earlier four.

### request.h

```c
#ifndef BADGE_REQUEST_H
#define BADGE_REQUEST_H

#include <stdio.h>

struct Request {
    char name[32];
    int copies;
};

enum RequestResult { READY, NO_MORE, BAD_NAME, BAD_COUNT, READ_ERROR };

/* Input and destination must be valid. A null prompts stream makes
   the same reader suitable for a file containing pairs of lines.
   Stop on any rejection in a file. The next line may be a quantity. */
enum RequestResult read_request(FILE *input, FILE *prompts,
                                struct Request *destination);

#endif
```

### request.c

```c
#include <string.h>
#include "answer.h"
#include "copies.h"
#include "request.h"

enum RequestResult read_request(FILE *input, FILE *prompts,
                                struct Request *destination)
{
    struct Request draft = {0};
    char digits[16];
    if (prompts) {
        fputs("Name?\n", prompts);
    }
    enum Answer status = read_answer(input, draft.name, sizeof draft.name);
    if (status == IO_FAILURE) {
        return READ_ERROR;
    }
    if (status == END_OF_INPUT) {
        return NO_MORE;
    }
    if (status != COMPLETE || draft.name[strspn(draft.name, " \t")] == '\0') {
        return BAD_NAME;
    }

    if (prompts) {
        fputs("Copies (1 to 5)?\n", prompts);
    }
    status = read_answer(input, digits, sizeof digits);
    if (status == IO_FAILURE) {
        return READ_ERROR;
    }
    if (status != COMPLETE || !parse_copies(digits, &draft.copies)) {
        return BAD_COUNT;
    }

    /* Copy the embedded array and count together so a rejected edit
       cannot leave a new name attached to the previous quantity. */
    *destination = draft;
    return READY;
}
```

## Trace a rejected change

1. Picture a request for Islam with two copies. `destination` points to it.
2. Follow the first line into `draft.name`. `strspn` counts any spaces or tabs at the beginning. If the very next byte is the end of the string, there's no name to read. A name with other characters keeps its original spelling and spaces.
3. Look at the second question. If the number is missing, the reader returns `BAD_COUNT` before the assignment. A read error has its own result.
4. Only `READY` means both fields have been copied to the destination. A clean end before the name gives `NO_MORE`. In a file containing pairs, stop on a bad name. The next line could still belong to that request.

If the linker reports an undefined reference to `read_request`, check that the command includes `request.c`. If the compiler says the structure is defined twice, check that you haven't pasted the whole of lesson 3 above the new listing. Each lesson has its own program.

[Continue with the correction](04-replace-request.md) · [Course contents](index.md)

-->

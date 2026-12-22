<!--
Umicom Bits2Banking
File: content/start/visitor-fields-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for compare_strings.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare compare_strings.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save compare_strings.c](../../labs/native/c-workshop/compare_strings.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    char a[] = "HI!";
    char b[] = "HI!";
    char c[] = "BYE!";
    printf("Length %zu, storage %zu\n", strlen(a), sizeof a);
    printf("Equal: %d\n", strcmp(a, b) == 0);
    printf("Different: %d\n", strcmp(a, c) != 0);
    b[1] = '!';
    printf("After change: %s %s\n", a, b);
    printf("First byte equal: %d\n", strncmp(a, b, 1) == 0);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic compare_strings.c -o compare_strings.exe
.\compare_strings.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic compare_strings.c -o compare_strings
./compare_strings
echo $?
```

## Expected output

```text
Length 3, storage 4
Equal: 1
Different: 1
After change: HI! H!!
First byte equal: 1
```

![Expected PowerShell output for compare_strings.c](../../assets/illustrations/c-workshop/compare_strings/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-field-answer.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Each example uses a fixed piece of text. You can run it again without retyping the answer. Our desk accepts decimal digits only, with a value from one to five. A leading zero is allowed.

## Prepare a practice folder

Use a plain text editor such as Visual Studio Code. You can follow this chapter with GCC alone. If this is your first C program, [try a greeting](../first-workspace/04-save-hello.md) first.

In Windows open PowerShell. Run the following commands one at a time. If the folder exists already, use another unused name or check your existing work before saving anything.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name FieldDesk
Set-Location .\FieldDesk
Get-Location
gcc --version
```

If PowerShell says the command is missing, [compare the two screenshots and check the compiler location](../first-workspace/02-find-gcc.md). A new PowerShell window may need the compiler path again.

In Ubuntu use Bash.

```bash
cd "$HOME"
mkdir FieldDesk && cd FieldDesk
pwd
gcc --version
```

The mock-ups use a short sample prompt. Type the command after the prompt, leaving out the prompt itself.

## Put the shared code beside your example

1. Open a new text file. Save the first listing below as `copies.h`. It tells the compiler what the function expects.
2. In another file save the second listing as `copies.c`. This is the function the register uses to read a quantity.
3. Save the program from the first lesson as `field-answer.c`. Check with `Get-ChildItem -Name` in PowerShell or `ls` in Bash. All three names should be in the same folder.
4. Type the compiler command from the lesson. It names both C files. The line `#include "copies.h"` finds the header for you.
5. If the compiler says the header is missing, check for `copies.h.txt`. If the linker cannot find `parse_copies`, check that the command includes `copies.c`. Compile just one example at a time. Two examples together would each supply their own `main`.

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

## What do I check?

Read `parse_copies("5", &quantity)` as “check the text and, if it is valid, put the number in quantity”. The ampersand supplies the address where the function may write.

| Text | Return value | Quantity after starting at 2 |
| --- | --- | --- |
| `"5"` | 1 | 5 |
| `"05"` | 1 | 5 |
| `"5 "` | 0 | 2 |
| `""` | 0 | 2 |

Use a complete C string and a real writable integer. The function relies on both. The examples deal with a field after a line reader has removed the line ending. The conversion cannot see past the first terminating zero byte.

[Try the first check](01-field-answer.md) · [Chapter contents](index.md)

-->

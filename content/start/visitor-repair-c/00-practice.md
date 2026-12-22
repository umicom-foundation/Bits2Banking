<!--
Umicom Bits2Banking
File: content/start/visitor-repair-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for last_item.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare last_item.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save last_item.c](../../labs/native/c-workshop/last_item.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>

static int contains(const int a[], size_t n, int key)
{
    for (size_t i = 0; i < n; ++i) {
        if (a[i] == key) return 1;
    }
    return 0;
}

int main(void)
{
    int a[] = {20, 500, 10, 5, 100, 1, 50};
    size_t n = sizeof a / sizeof a[0];
    int first = contains(a, n, 20);
    int last = contains(a, n, 50);
    int absent = contains(a, n, 33);
    printf("First %d, last %d, absent %d\n", first, last, absent);
    return first && last && !absent ? 0 : 1;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic last_item.c -o last_item.exe
.\last_item.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic last_item.c -o last_item
./last_item
echo $?
```

## Expected output

```text
First 1, last 1, absent 0
```

![Expected PowerShell output for last_item.c](../../assets/illustrations/c-workshop/last_item/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-five-refused.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Before you start, write this sentence on a piece of paper. **A visitor may request one, two, three, four or five badges.** Keep it beside the keyboard. It's your independent answer sheet.

## Prepare a practice folder

Use a plain text editor such as Visual Studio Code. You can follow this chapter with GCC alone. If this is your first C program, [try a greeting](../first-workspace/04-save-hello.md) first.

In Windows open PowerShell. Run the following commands one at a time. If the folder exists already, use another unused name or check your existing work before saving anything.

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name RepairDesk
Set-Location .\RepairDesk
Get-Location
gcc --version
```

If PowerShell says the command is missing, [compare the two screenshots and check the compiler location](../first-workspace/02-find-gcc.md). A new PowerShell window may need the compiler path again.

In Ubuntu use Bash.

```bash
cd "$HOME"
mkdir RepairDesk && cd RepairDesk
pwd
gcc --version
```

The mock-ups use a short sample prompt. Type the command after the prompt, leaving out the prompt itself.

## Keep the first failure

1. Choose **File → New Text File** and type the first example. Save it as `five-refused.c` in your practice folder.
2. Check the name in PowerShell with `Get-ChildItem -Name` or in Bash with `ls`. If the name ends in `.c.txt`, choose **Save As** and keep the `.c` extension.
3. Compile using the command in the lesson. If you have a compiler error, correct the first error before you run anything. A program left from yesterday could still be sitting in your folder.
4. Save the four lines the first example prints. Use those lines to compare your later results. The first three programs deliberately expose a faulty condition. Exercise 7 shows a different mistake in a prediction.

## Use one rule for the rest of the chapter

When you reach exercise 5, save both listings below as separate plain text files beside the exercise. The header describes the function. The C file contains the rule. Compile one exercise at a time with the shared C file.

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

## Where to look when a result surprises you

| What you see | First thing to check |
| --- | --- |
| The compiler cannot find `desk_limits.h` | Look at the name, folder and extension of the header. |
| A message says `undefined reference` to `accepts_total` | Include `desk_limits.c` on the compiler command line. |
| The previous output appears after you edited the source | Check that the editor saved the change, the build finished and you started the right executable. |
| The test runs but disagrees | Write down the input, the expected answer and the actual answer. Compare both with the notice. |

[Start with the refusal](01-five-refused.md) · [Chapter contents](index.md)

-->

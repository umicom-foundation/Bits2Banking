<!--
Umicom Bits2Banking
File: content/start/visitor-search-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for substring.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare substring.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save substring.c](../../labs/native/c-workshop/substring.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char text[] = "hello, world";
    const char key[] = "or";
    const char *hit = strstr(text, key);
    if (!hit) {
        puts("Missing");
        return 0;
    }
    printf("Index: %td\n", hit - text);
    printf("Suffix: %s\n", hit);
    printf("Match: %.*s\n", (int)strlen(key), hit);
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic substring.c -o substring.exe
.\substring.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic substring.c -o substring
./substring
echo $?
```

## Expected output

```text
Index: 8
Suffix: orld
Match: or
```

![Expected PowerShell output for substring.c](../../assets/illustrations/c-workshop/substring/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-part-name.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

You'll need a plain text editor and GCC. The first exercise uses just one C file. If you haven't saved and run a C program before, [prepare your first workspace](../first-workspace/index.md). Return here after you've seen your first program print a line.

## Check the compiler

Open PowerShell 7 or a Bash terminal on Ubuntu and type `gcc --version`. Press Enter. If a version appears, go straight to the practice folder. The number can be different from the one pictured here.

### When PowerShell can't find GCC

![PowerShell recognises the version question but reports that gcc is not recognised.](../../assets/screenshots/windows-gcc-not-found.png)

1. Read the red message carefully. PowerShell couldn't find a command called `gcc`. Before installing anything, check whether you already have the compiler.
2. If you used the standard MSYS2 folder on 64-bit Windows, try the command below.

```powershell
Test-Path -LiteralPath 'C:\msys64\ucrt64\bin\gcc.exe' -PathType Leaf
```

If it says `False`, [check the installation location and the setup instructions](../first-workspace/02-find-gcc.md). If it says `True` and that folder is your trusted MSYS2 installation, put it at the front of the search path in this window. Run these lines once.

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
Get-Command gcc -CommandType Application
gcc --version
```

![PowerShell now locates the UCRT64 compiler and displays the GCC version.](../../assets/screenshots/windows-gcc-found.png)

Check the **Source** column. Keep this PowerShell window open for the compiler commands. On Ubuntu, [check the Bash setup](../first-workspace/05-build-run.md#if-you-are-using-bash-on-ubuntu) if GCC is missing.

## Use one practice folder

You can keep working in `VisitorInput` from the earlier exercises. If you want a separate folder, choose an unused name and run just the commands for your system.

**PowerShell**

```powershell
Set-Location $HOME
New-Item -ItemType Directory -Name VisitorSearch
Set-Location .\VisitorSearch
Get-Location
```

**Bash on Ubuntu**

```bash
cd "$HOME"
mkdir VisitorSearch && cd VisitorSearch
pwd
```

Save each program as plain text in that folder. If you're using Notepad, choose **All files** and check the file ends in `.c`. The terminal pictures use a short example path. Your own folder will have a different name.

| When you get to | Files to save alongside your program |
| --- | --- |
| Lesson 1 | Only `part-name.c`. |
| Lesson 2 | [answer.h and answer.c](../reading-input-c/00-practice.md#answerh) for a complete line. |
| Lesson 6 | [match.h and match.c](#matchh) from this page. |
| Lesson 8 | [copies.h and copies.c](../reading-input-c/00-practice.md#copiesh), [request.h and request.c](../visitor-rows-c/00-practice.md#requesth), [desk.h and desk.c](../visitor-files-c/00-practice.md#deskh) and the text file below. |

The offline edition includes all these C files. Keep the matching header and source together. Compile only the files named in each lesson.

[Begin with one name](01-part-name.md)

## Before lesson 6

Save these two files separately. The header tells the caller what a result contains. The function in the C file returns 1 for the first match and 0 if it can't find the text. It also clears both result fields before looking, so an old position can't survive a failed search.

### match.h

```c
#ifndef VISITOR_MATCH_H
#define VISITOR_MATCH_H

#include <stddef.h>

struct Match {
    size_t start;
    size_t length;
};

/* Pass two terminated strings and writable result storage. Match
   English letters in either case under C's initial locale. Leave
   the result empty for a blank question or a name with no match. */
int find_part(const char *name, const char *query, struct Match *result);

#endif
```

### match.c

```c
#include <ctype.h>
#include <string.h>
#include "match.h"

int find_part(const char *name, const char *query, struct Match *result)
{
    *result = (struct Match){0, 0};
    if (query[strspn(query, " \t")] == '\0') {
        return 0;
    }
    size_t length = strlen(query);
    size_t available = strlen(name);
    if (length > available) {
        return 0;
    }

    /* Include the last legal starting position. Subtract only after
       checking the two lengths, because size_t is unsigned. */
    for (size_t start = 0; start <= available - length; ++start) {
        size_t j = 0;
        while (j < length &&
               tolower((unsigned char)name[start + j]) ==
               tolower((unsigned char)query[j])) {
            ++j;
        }
        if (j == length) {
            result->start = start;
            result->length = length;
            return 1;
        }
    }
    return 0;
}
```

To trace the inner loop, follow `ali` through `Islam Ali`. At the first letter I, the first comparison fails. Try again one byte further along. The small `a` in Islam passes the first comparison but the following `m` fails the second. At the capital A in Ali, all three comparisons succeed. The function reports offset 6 and length 3.

[Follow the last possible starting place](06-last-start.md)

## Make the search list

For lesson 8, create a new plain text file named `search.txt` in the same folder. Keep your earlier `visitors.txt`. Use the spelling below, with no blank lines and one Enter after each quantity, including the last one.

```text
Islam Ali
2
Sara
3
Alina Noor
1
Ali Hassan
4
```

Save it locally as UTF-8 without a byte order mark. Use Windows line endings on Windows and Unix line endings on Ubuntu. Check what the program will open with `Get-Content -LiteralPath .\search.txt` in PowerShell or `cat search.txt` in Bash. If the fourth request is incomplete, check for that last Enter. If the first name doesn't look right, check the encoding in your editor.

[Search the four requests](08-desk-search.md) · [Course contents](index.md)

-->

<!--
Umicom Bits2Banking
File: content/start/visitor-words-c/00-practice.md

PURPOSE:
Give the source, compiler commands and expected display for word_limits.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare word_limits.c

If you have never compiled a C file, [save and run a first program](../first-workspace/04-save-hello.md).

## Prepare a folder

1. Open PowerShell or Bash. Choose an empty practice folder where you can create files. Use `Get-Location` or `pwd` to see where you are.
2. Enter `gcc --version`. If the command is missing, [compare the two PowerShell screens and locate GCC](../first-workspace/02-find-gcc.md).
3. [Save word_limits.c](../../labs/native/c-workshop/word_limits.c) in this folder, or type the complete program below in a plain text editor. Check that the name ends in `.c`. Keep the original open for comparison.

## Complete program

```c
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *s = "hello, world";
    const char *key = "world";
    const char *separators = ", ";
    while (*s) {
        s += strspn(s, separators);
        if (!*s) break;
        size_t n = strcspn(s, separators);
        if (n == strlen(key) && strncmp(s, key, n) == 0) {
            puts("Whole word");
            return 0;
        }
        s += n;
    }
    puts("No whole word");
    return 0;
}
```

## Compile and run

Use one terminal. Enter one line at a time. Stop if a command reports an error. The final command displays the exit status. The original program should return zero.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic word_limits.c -o word_limits.exe
.\word_limits.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra -Wpedantic word_limits.c -o word_limits
./word_limits
echo $?
```

## Expected output

```text
Whole word
```

![Expected PowerShell output for word_limits.c](../../assets/illustrations/c-workshop/word_limits/output.svg)

## If the result differs

If the terminal reports that the source file is missing, list the files with `Get-ChildItem` or `ls`. Check the spelling and look for a hidden `.txt` extension. Save any edits and compile again before running. A failed compilation can leave a previous executable in the folder.

[Begin with the first question](01-name-edges-check.md) · [Chapter contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Prepare the exercise files and explain the supporting C files.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the practice files

Before you start, check that you can compile [the short comparison program](../visitor-search-c/01-part-name.md). If this is your first visit, [set up the compiler and practice folder](../visitor-search-c/00-practice.md). The first four examples here need just the program on the page and your C compiler.

### PowerShell

If you used the suggested folder, type these commands. If your folder has another name, use that one instead.

```powershell
Set-Location "$HOME\VisitorSearch"
Get-Location
gcc --version
```

If you see a red message about GCC, [compare it with the original PowerShell screens](../visitor-search-c/00-practice.md#when-powershell-cant-find-gcc). Keep the window that shows the working version.

### Bash on Ubuntu

```bash
cd "$HOME/VisitorSearch"
pwd
gcc --version
```

If the compiler is missing, [follow the Ubuntu installation steps](../first-workspace/05-build-run.md#if-you-are-using-bash-on-ubuntu).

## Decide how a word ends

Use a space or a tab to separate words in this exercise. Two spaces together make a wider gap. An apostrophe or hyphen stays inside the word. Under that rule `Ali-Reza` is one word. We never need to divide a name into a given name and a family name. Other applications and writing systems may need quite different rules.

[Begin with the neighbours of Ali](01-name-edges-check.md)

## Before lesson 5

Save these two files in the practice folder. A header describes the functions and the choices you can pass. The implementation uses the same two counts you worked through in [the pencil exercise](03-each-word.md).

### words.h

```c
#ifndef VISITOR_WORDS_H
#define VISITOR_WORDS_H

#include <stddef.h>

enum LetterRule { SAME_CASE, IGNORE_CASE };

/* Use terminated strings and writable offset storage. Only one
   nonempty word is a valid query. Offsets count bytes from zero. */
int one_word(const char *text);
int find_word(const char *name, const char *query,
              enum LetterRule rule, size_t *offset);

#endif
```

### words.c

```c
#include <ctype.h>
#include <string.h>
#include "words.h"

static const char gaps[] = " \t";

int one_word(const char *text)
{
    return text[0] != '\0' && text[strcspn(text, gaps)] == '\0';
}

/* The caller has already checked that both spans contain n bytes.
   Use the initial C locale for the English-letter exercise. */
static int same_letters(const char *word, const char *query,
                        size_t n, enum LetterRule rule)
{
    if (rule == SAME_CASE) {
        return memcmp(word, query, n) == 0;
    }
    for (size_t j = 0; j < n; ++j) {
        if (tolower((unsigned char)word[j]) !=
            tolower((unsigned char)query[j])) {
            return 0;
        }
    }
    return 1;
}

int find_word(const char *name, const char *query,
              enum LetterRule rule, size_t *offset)
{
    *offset = 0;
    if (!one_word(query) || (rule != SAME_CASE && rule != IGNORE_CASE)) {
        return 0;
    }
    size_t wanted = strlen(query);
    size_t at = 0;
    for (;;) {
        at += strspn(name + at, gaps);
        if (!name[at]) {
            return 0;
        }
        size_t length = strcspn(name + at, gaps);
        if (length == wanted && same_letters(name + at, query, length, rule)) {
            *offset = at;
            return 1;
        }
        at += length;
    }
}
```

### Read the function in small pieces

1. Start with `one_word`. An empty string fails immediately. `strcspn` counts up to a space, a tab or the end. If we reached the end, we have one word.
2. In `find_word`, skip the gaps. If there are no letters or punctuation left, finish the search.
3. Compare the lengths before calling `same_letters`. It expects two pieces of the same size.
4. Return as soon as the first complete word agrees. If it differs, move forward by the full length you just measured.
5. The function can give us offset zero for the very first word. Read the return value as well as that number.

[Try both case options](05-case-choice.md)

## Before lesson 7

Save [answer.h and answer.c](../reading-input-c/00-practice.md#answerh) for the name prompt. If you have those files from the last chapter, use the same copies.

## Before lesson 8

Use the four requests from [the practice file](../visitor-search-c/00-practice.md#make-the-search-list). Check `search.txt` with `Get-Content .\search.txt` in PowerShell or `cat search.txt` in Bash. Expect Islam Ali, Sara, Alina Noor and Ali Hassan in that order. Each name is followed by its quantity on the next line.

Keep [match.h and match.c](../visitor-search-c/00-practice.md#matchh) for partial searches, plus the [four earlier modules](../visitor-menu-c/00-practice.md) for reading a list. If the compiler mentions more than one `main`, make sure you've selected just the program you're working on alongside the modules.

[Compare the three searches](08-which-search.md) · [Course contents](index.md)

-->

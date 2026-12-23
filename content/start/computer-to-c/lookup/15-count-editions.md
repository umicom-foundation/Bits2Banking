<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/15-count-editions.md

PURPOSE:
Compare the lengths of two complete keyword tables.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the C99 and C11 keyword lists

A keyword has a meaning fixed by the language. In `int main(void)`, both `int` and `void` are keywords. The function name `main` is an identifier. The two tables in `c-words.c` follow the keyword lists in section 6.4.1 of the C99 and C11 committee drafts.

## 1. Count the entries

The header gives each array a complete size. Divide the number of bytes occupied by the array by the size of one element. Here each element is a pointer to a string.

![Read a declaration. int and void      keywords](../../../assets/illustrations/c-workshop/score-series/lookup-15-trace.svg)

## 2. Read `keyword-totals.c`

Save these supporting files in the same folder. [c-words.h](../../../labs/native/score-series/c-words.h) and [c-words.c](../../../labs/native/score-series/c-words.c)

Save [keyword-totals.c](../../../labs/native/score-series/keyword-totals.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "c-words.h"
#include <stdio.h>

int main(void)
{
    printf("C99: %zu\n", sizeof c99 / sizeof c99[0]);
    printf("C11: %zu\n", sizeof c11 / sizeof c11[0]);
    printf("Difference: %d\n", ADDITIONS);
    return 0;
}
```

The difference in length is seven. To show that the later table kept all the earlier words, we still need to compare the names. The compiler option `-std=c17` controls the program performing the comparison. The data describes two earlier editions.

### How `c-words.c` works

Read the tables in ASCII order. Both arrays have explicit lengths so a separate source file can calculate their sizes.

#### c-words.h

```c
#ifndef BTB_C_WORDS_H
#define BTB_C_WORDS_H
#include <stddef.h>

enum { WORDS_99 = 37, WORDS_11 = 44, ADDITIONS = WORDS_11 - WORDS_99 };
extern const char *const c99[WORDS_99];
extern const char *const c11[WORDS_11];
int ordered(const char *const *words, size_t count);
size_t word_index(const char *const *words, size_t count, const char *key);
#endif
```

#### c-words.c

```c
#include "c-words.h"
#include <string.h>

/* WG14 N1256 and N1570, clause 6.4.1. The tables use ASCII order
   so the programs can compare entries with strcmp. */
const char *const c99[WORDS_99] = {
    "_Bool", "_Complex", "_Imaginary",
    "auto", "break", "case", "char", "const", "continue", "default",
    "do", "double", "else", "enum", "extern", "float", "for", "goto",
    "if", "inline", "int", "long", "register", "restrict", "return",
    "short", "signed", "sizeof", "static", "struct", "switch",
    "typedef", "union", "unsigned", "void", "volatile", "while"
};

const char *const c11[WORDS_11] = {
    "_Alignas", "_Alignof", "_Atomic", "_Bool", "_Complex", "_Generic",
    "_Imaginary", "_Noreturn", "_Static_assert", "_Thread_local",
    "auto", "break", "case", "char", "const", "continue", "default",
    "do", "double", "else", "enum", "extern", "float", "for", "goto",
    "if", "inline", "int", "long", "register", "restrict", "return",
    "short", "signed", "sizeof", "static", "struct", "switch",
    "typedef", "union", "unsigned", "void", "volatile", "while"
};

int ordered(const char *const *words, size_t count)
{
    for (size_t i = 0; i < count; ++i)
        if (!words[i] || (i && strcmp(words[i - 1], words[i]) >= 0))
            return 0;
    return 1;
}

size_t word_index(const char *const *words, size_t count, const char *key)
{
    for (size_t i = 0; i < count; ++i)
        if (strcmp(words[i], key) == 0)
            return i;
    return count;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `keyword-totals.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra keyword-totals.c c-words.c -o keyword-totals.exe
.\keyword-totals.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra keyword-totals.c c-words.c -o keyword-totals
./keyword-totals
echo $?
```

![Compare table lengths. Difference: 7](../../../assets/illustrations/c-workshop/score-series/lookup-15-result.svg)

Find `return` in both lists. Now look for `_Generic`. It occurs in the C11 list only. Check the underscore and capital G. If the compiler says the array type is incomplete, check that the declarations in the header include their bounds.

[Practice guide](../../../simple-steps/compare-print-editions.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](14-compare-editions.md) · [Episode 256](../../../videos/scripts/meet-umicom/256-count-editions.md) · [Next](16-follow-the-id.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare the page and picture numbers for one exact caption in two separate guides.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Compare the two editions side by side

Sara has delivered a revised guide. The printer says the number of pictures called Lift has stayed the same. Before approving a reprint, check whether they are still the same photographs.

## 1. Put two guides on the desk

Open `reception.csv` and `revised.csv`. Underline the complete title Lift, ignoring capitals. Record the ID and page of each match. Keep the two sets of notes separate.

![The fourth page carries a different picture in the revised guide.](../../../assets/illustrations/office-video/edition-count-editions-desk.png)

## 2. Save `count-editions.c`

Use the [practice folder and support files](00-files.md). Use [the edition files](14-compare-editions.md).

```c
#include "desk-guide.h"
#include <stdio.h>

static void report(const char *edition, const struct DeskGuide *guide)
{
    struct Matches group = caption_range(guide->list, guide->book.count, "lift");
    printf("%s  %zu matches\n", edition, group.stop - group.first);
    for (size_t i = group.first; i < group.stop; ++i)
        printf("ID %d  page %zu\n", guide->list[i].picture.id,
               guide->list[i].page);
}

int main(void)
{
    struct DeskGuide old = {0}, next = {0};
    int ready = open_guide("reception.csv", &old) &&
                open_guide("revised.csv", &next);
    if (ready) {
        report("Original", &old);
        report("Revised", &next);
    } else {
        puts("Check both editions");
    }
    close_guide(&next);
    close_guide(&old);
    return !ready;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra count-editions.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o count-editions.exe
.\count-editions.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra count-editions.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o count-editions
./count-editions
```

## 4. Check the result

Compare your terminal with this example.

```text
Original  3 matches
ID 30  page 2
ID 17  page 4
ID 42  page 5
Revised  3 matches
ID 30  page 2
ID 42  page 4
ID 68  page 10
```

The search uses `"lift"` because that is already a lower-case key. Picture 42 moved to another page. Picture 17 left the group. Number 68 joined it. Keeping the two guides open makes both sets of page numbers available at once. Each guide owns its own data.

![Two lists of three contain IDs 30 and 42 in common.](../../../assets/illustrations/office-video/edition-count-editions-result.png)

## 5. Try one change

In a practice copy of the program open `reception.csv` for both variables. Predict the IDs under Revised. Both lists should now agree line for line. Restore the second filename before the next example.

[Previous](14-compare-editions.md) · [Next](16-follow-the-id.md) · [Course contents](index.md) · [Office conversation 256](../../../videos/scripts/meet-umicom/256-count-editions.md)

-->

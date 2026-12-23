<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/35-page-slips.md

PURPOSE:
Number the calls in the three-input average example before sorting.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Give each call its own number

Mark the call that displays the prompt, the call that reads the values and the call that displays the answer. Count only those three calls in the average example.

## 1. Distinguish a name from an occurrence

The structure `call` holds a pointer to a function name and a number recording the order in which the call appears. The two output calls have the same name but different numbers. These numbers refer to calls in the example, not lines in your editor.

![Read the original sequence. Call 3       printf       display the average](../../../assets/illustrations/c-workshop/score-series/grow-35-trace.svg)

## 2. Read `call-order.c`

Save these supporting files in the same folder. [call-index.h](../../../labs/native/score-series/call-index.h) and [call-index.c](../../../labs/native/score-series/call-index.c)

Save [call-order.c](../../../labs/native/score-series/call-order.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "call-index.h"
#include <stdio.h>

int main(void)
{
    for (size_t i = 0; i < CALL_COUNT; ++i)
        printf("Call %zu: %s\n", calls[i].number, calls[i].name);
    return 0;
}
```

In `call-index.c` the name pointers refer to string literals. They remain valid throughout the program. The array `calls` holds three records in source order. The program that prints the list is a separate example.

### How `call-index.c` works

Keep each name with its original call number. Sort a copy so you can still read the calls in their original order.

#### call-index.h

```c
#ifndef BTB_CALL_INDEX_H
#define BTB_CALL_INDEX_H
#include <stddef.h>

struct call {
    const char *name;
    size_t number;
};

enum { CALL_COUNT = 3 };
extern const struct call calls[CALL_COUNT];
int compare_call(const void *left, const void *right);
void index_calls(const struct call *source, size_t count, struct call *out);
#endif
```

#### call-index.c

```c
#include "call-index.h"
#include <stdlib.h>
#include <string.h>

/* Number the two output calls and the input call in source order.
   The literals remain available for the lifetime of the program. */
const struct call calls[CALL_COUNT] = {
    {"printf", 1}, {"scanf", 2}, {"printf", 3}
};

int compare_call(const void *left, const void *right)
{
    const struct call *a = left;
    const struct call *b = right;
    int order = strcmp(a->name, b->name);
    if (order)
        return order;
    return (a->number > b->number) - (a->number < b->number);
}

/* The caller provides a distinct output array with room for count rows. */
void index_calls(const struct call *source, size_t count, struct call *out)
{
    for (size_t i = 0; i < count; ++i)
        out[i] = source[i];
    qsort(out, count, sizeof *out, compare_call);
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `call-order.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra call-order.c call-index.c -o call-order.exe
.\call-order.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra call-order.c call-index.c -o call-order
./call-order
echo $?
```

![Keep both occurrences. Call 3: printf](../../../assets/illustrations/c-workshop/score-series/grow-35-result.svg)

Locate `calls[2]` on paper. Its number should be 3 and its name should be `printf`. If your list has just two entries, check whether you kept only distinct names and missed the second output call.

[Practice guide](../../../simple-steps/read-the-index.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](34-compare-captions.md) · [Episode 232](../../../videos/scripts/meet-umicom/232-page-slips.md) · [Next](36-file-the-slips.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Keep a page number with a copy of a picture while changing display order.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Keep the page number with the title

Page 2 shows Loading bay. Page 4 shows Lift. A reader who looks up Lift still needs page 4, even when Lift is the first heading under L.

## 1. Make two slips of paper

Write one title and its page number on each slip. Put them in reading order. Now put Lift first. Which numbers moved with the slips?

![Page 2 holds Loading bay and page 4 holds Lift.](../../../assets/illustrations/office-video/album-page-slips-desk.png)

## 2. Save `page-slips.c`

Use the [practice folder and support files](00-files.md). Use the four original rows in `walk.csv`.

```c
#include "csv-sheet.h"
#include <string.h>

struct Slip {
    struct Picture picture;
    size_t page;
};

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0 || book.count != 4)
        return 1;
    struct Slip list[] = {{book.items[1], 2}, {book.items[3], 4}};
    if (strcmp(list[0].picture.title, list[1].picture.title) > 0) {
        struct Slip saved = list[0];
        list[0] = list[1];
        list[1] = saved;
    }
    for (size_t i = 0; i < 2; ++i)
        printf("%s  page %zu\n", list[i].picture.title, list[i].page);
    printf("Guide page 2: %s\n", book.items[1].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra page-slips.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o page-slips.exe
.\page-slips.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra page-slips.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o page-slips
./page-slips
```

## 4. Check the result

Compare your terminal with this example.

```text
Lift  page 4
Loading bay  page 2
Guide page 2: Loading bay
```

Each slip holds a picture and its printed page together. The temporary variable `saved` keeps the first slip while the second takes its place. The array `book.items` has not been rearranged. We know these positions because this exercise uses the four original rows.

![Lift comes first on the list and still points to page 4.](../../../assets/illustrations/office-video/album-page-slips-result.png)

## 5. Try one change

Use `{book.items[0], 1}` for the first slip instead. Lift should still appear first, followed by West door on page 1. Which line in the output stays fixed even though you changed the slips?

[Previous](34-compare-captions.md) · [Next](36-file-the-slips.md) · [Course contents](index.md) · [Office conversation 232](../../../videos/scripts/meet-umicom/232-page-slips.md)

-->

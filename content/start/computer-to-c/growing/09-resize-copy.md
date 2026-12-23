<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/09-resize-copy.md

PURPOSE:
Use a temporary pointer so a failed growth request leaves the original accessible.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Resize an allocated array

Start with storage for three records. Ask for space for four while preserving those first three. Trace what each pointer holds if the request fails.

## 1. Keep the original pointer until success

For a nonzero request, failure returns a null pointer and leaves the original allocation available. Store the result in `larger`. If it is null, this example frees the original allocation before leaving.

![Trace a positive size request. Success       use larger, then fill index 3](../../../assets/illustrations/c-workshop/score-series/grow-09-trace.svg)

## 2. Read `resize-three.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c)

Save [resize-three.c](../../../labs/native/score-series/resize-three.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "score-pair.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    struct result *rows = malloc(3 * sizeof *rows);
    if (!rows)
        return 1;
    rows[0] = (struct result){3, 33};
    rows[1] = (struct result){1, 72};
    rows[2] = (struct result){2, 73};

    struct result *larger = realloc(rows, 4 * sizeof *rows);
    if (!larger) {
        free(rows);
        return 1;
    }
    rows = larger;
    rows[3] = (struct result){4, 100};
    for (size_t i = 0; i < 4; ++i)
        printf("%d,%d\n", rows[i].position, rows[i].score);
    free(rows);
    return 0;
}
```

On success the original allocation’s lifetime ends. Use the returned pointer from now on, even if its address looks familiar. The first three records were preserved. Assign the fourth before printing it. The call takes a pointer returned by the allocation functions, never an ordinary local array.

## 3. Build and check the result

Choose one terminal in the folder containing `resize-three.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra resize-three.c score-pair.c -o resize-three.exe
.\resize-three.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra resize-three.c score-pair.c -o resize-three
./resize-three
echo $?
```

![Check the retained values. 4,100](../../../assets/illustrations/c-workshop/score-series/grow-09-result.svg)

Change the fourth score to 0. Check that only the last line changes. If you cannot explain which pointer goes to `free` on each branch, mark the two calls on paper before changing the program.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](08-measure-room.md) · [Episode 209](../../../videos/scripts/meet-umicom/209-resize-copy.md) · [Next](10-plan-space.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Grow a separately allocated copy through a temporary pointer and preserve its original records.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Resize an allocated copy with realloc

Imagine your program has already copied four pictures into memory obtained from `malloc`. Now picture 21 arrives. We’ll ask `realloc` to make room for one more record.

## 1. Check where the storage came from

Draw two labels, `book.items` and `copy`. The first belongs to a structure. The second points at a separately allocated block. Only the second is eligible for this call to `realloc`. Start by checking the byte count for the larger request.

![The embedded array stays separate from the allocated copy.](../../../assets/illustrations/office-video/album-resize-copy-desk.png)

## 2. Save `resize-copy.c`

Use the [practice folder and support files](00-files.md). Check the supporting files named in the command before you compile.

```c
#include "csv-sheet.h"
#include <stdint.h>
#include <stdlib.h>

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (find_id(&book, 21)) return 1;

    size_t used = book.count;
    struct Picture *copy;
    if (used == 0 || used + 1 > SIZE_MAX / sizeof *copy) return 1;
    copy = malloc(used * sizeof *copy);
    if (!copy) return 1;
    for (size_t i = 0; i < used; ++i) copy[i] = book.items[i];

    struct Picture *larger = realloc(copy, (used + 1) * sizeof *copy);
    if (!larger) {
        printf("Still have %s\n", copy[0].title);
        free(copy);
        return 1;
    }
    copy = larger;
    copy[used] = (struct Picture){21, "Side ramp"};
    ++used;
    printf("First %s, last %s\n", copy[0].title, copy[used - 1].title);
    free(copy);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra resize-copy.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o resize-copy.exe
.\resize-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra resize-copy.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o resize-copy
./resize-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
First West door, last Side ramp
```

The input reader supplies at most four records, so adding one is safe. For a nonzero request, failure leaves the old allocation intact. The example prints its first title and releases it. Success gives a new allocation with the old records preserved. Use the returned pointer from then on, even if its address looks familiar.

![A temporary pointer keeps the failure path available while the program asks for five places.](../../../assets/illustrations/office-video/album-resize-copy-result.png)

## 5. Try one change

Print `copy[used - 1].title` immediately after `copy = larger;` and before adding the ramp. Expect Lift. At that moment the block has grown but the count is still four. Don’t inspect the new slot until you have assigned to it.

[Previous](08-measure-room.md) · [Next](10-plan-space.md) · [Course contents](index.md) · [Office conversation 209](../../../videos/scripts/meet-umicom/209-resize-copy.md)

-->

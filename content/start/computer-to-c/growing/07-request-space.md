<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/07-request-space.md

PURPOSE:
Allocate four result objects and release the storage after its last use.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Request space while the program runs

Keep the same four results. This time ask the C library for their storage while the program is running. Look for the first check after the request.

## 1. Read the allocation expression

The function `malloc` takes a number of bytes. The expression `sizeof *rows` gives the size of one structure. For this fixed type the compiler can work out the size without reading through the pointer. The call asks for four such objects.

![Follow the returned pointer. Success        fill 3 elements and check the fourth](../../../assets/illustrations/c-workshop/score-series/grow-07-trace.svg)

## 2. Read `allocate-four.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c)

Save [allocate-four.c](../../../labs/native/score-series/allocate-four.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "score-pair.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const struct result source[] = {{3, 33}, {1, 72}, {2, 73}};
    struct result *rows = malloc(4 * sizeof *rows);
    if (!rows) {
        puts("Allocation failed");
        return 1;
    }
    for (size_t i = 0; i < 3; ++i)
        rows[i] = source[i];
    if (!read_pair("4,100", &rows[3])) {
        free(rows);
        return 1;
    }
    printf("Last result: %d,%d\n", rows[3].position, rows[3].score);
    free(rows);
    return 0;
}
```

If the request fails, `malloc` returns a null pointer. Only a successful call lets us use the storage. The new elements need values before we read them. Follow both routes after allocation. Each calls `free` exactly once.

## 3. Build and check the result

Choose one terminal in the folder containing `allocate-four.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra allocate-four.c score-pair.c -o allocate-four.exe
.\allocate-four.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra allocate-four.c score-pair.c -o allocate-four
./allocate-four
echo $?
```

![Inspect the last element. Last result: 4,100](../../../assets/illustrations/c-workshop/score-series/grow-07-result.svg)

Replace the last input with `4,101`. The program should release the storage and return 1 without printing the last result. Check that you saved both support files if the compiler cannot find the declaration or the linker cannot find `read_pair`.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](06-larger-proof.md) · [Episode 207](../../../videos/scripts/meet-umicom/207-request-space.md) · [Next](08-measure-room.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Allocate a new block for the records actually read and one extra picture, then release it.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Ask for space while the program runs

The printer can send either the three-picture exhibition file or the four-picture visitor file. We’d like space for exactly one more picture in either case. The program can ask for memory after reading the list.

## 1. Count after reading

Write down the number of places you need for each file. `malloc` accepts a number of bytes. Multiply the places by the size of one picture. The check against `SIZE_MAX` makes sure the multiplication fits in `size_t`.

![The three-row input needs four places and the four-row input needs five.](../../../assets/illustrations/office-video/album-request-space-desk.png)

## 2. Save `request-space.c`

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

    size_t places = book.count + 1;  /* The sheet holds at most four. */
    struct Picture *proof;
    if (places > SIZE_MAX / sizeof *proof) return 1;
    proof = malloc(places * sizeof *proof);
    if (proof == NULL) {
        puts("Could not prepare a proof");
        return 1;
    }
    for (size_t i = 0; i < book.count; ++i)
        proof[i] = book.items[i];
    proof[book.count] = (struct Picture){21, "Side ramp"};
    printf("%zu places, last title %s\n", places, proof[book.count].title);
    free(proof);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra request-space.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o request-space.exe
.\request-space.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra request-space.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o request-space
./request-space
```

## 4. Check the result

Compare your terminal with this example.

```text
5 places, last title Side ramp
```

`proof` holds the address returned by `malloc`. `sizeof *proof` measures one picture without reading it. If the request fails, `malloc` returns a null pointer. On success we must fill each place before reading it. `free` returns the allocated storage when we’ve finished.

![The successful path fills the allocated records and releases them after printing.](../../../assets/illustrations/office-video/album-request-space-result.png)

## 5. Try one change

Use `exhibit.csv` in place of `walk.csv`. Expect four places and the same last title. The source file changed the request. We didn’t edit an array size in the program.

[Previous](06-larger-proof.md) · [Next](08-measure-room.md) · [Course contents](index.md) · [Office conversation 207](../../../videos/scripts/meet-umicom/207-request-space.md)

-->

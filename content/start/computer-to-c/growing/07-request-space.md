<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/07-request-space.md

PURPOSE:
Allocate a new block for the records actually read and one extra picture, then release it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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

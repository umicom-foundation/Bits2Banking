<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/06-larger-proof.md

PURPOSE:
Copy a full sheet into a second fixed array with a single spare place and append the waiting photograph.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Copy the four records into a larger array

For this print job the editor has confirmed there will be five photographs. A second array is a good fit when you know the size in advance. Leave the old sheet available for comparison.

## 1. Prepare a new proof

Take a sheet of paper and draw five boxes. Copy the four IDs from `walk.csv` into the first four boxes. Put picture 21 in the next empty box. Keep the original paper nearby.

![Only the new proof has a place numbered four.](../../../assets/illustrations/office-video/album-larger-proof-desk.png)

## 2. Save `larger-proof.c`

Use the [practice folder and support files](00-files.md). Check the supporting files named in the command before you compile.

```c
#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    struct Picture proof[PLACES + 1];
    struct Picture extra = {21, "Side ramp"};
    if (find_id(&book, extra.id)) return 1;

    size_t used = 0;
    while (used < book.count) {
        proof[used] = book.items[used];
        ++used;
    }
    /* The reader accepts at most PLACES, so one slot is still free. */
    proof[used] = extra;
    ++used;
    printf("Original %zu, proof %zu\n", book.count, used);
    for (size_t i = 0; i < used; ++i)
        printf("%d  %s\n", proof[i].id, proof[i].title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra larger-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o larger-proof.exe
.\larger-proof.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra larger-proof.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o larger-proof
./larger-proof
```

## 4. Check the result

Compare your terminal with this example.

```text
Original 4, proof 5
12  West door
5  Loading bay
8  East entry
17  Lift
21  Side ramp
```

The loop stops before reading index 4 from the old sheet. We use index 4 only in `proof`, which has five places. A picture contains its own title array, so assigning each structure copies the letters as well.

![Picture 21 appears below Lift on the larger proof.](../../../assets/illustrations/office-video/album-larger-proof-result.png)

## 5. Try one change

After the loop and before the final printout, add `proof[0].title[0] = 'B';` and `puts(book.items[0].title);`. The original should still say West door. The proof now says Best door. Restore the W before going on.

[Previous](05-loose-print.md) · [Next](07-request-space.md) · [Course contents](index.md) · [Office conversation 206](../../../videos/scripts/meet-umicom/206-larger-proof.md)

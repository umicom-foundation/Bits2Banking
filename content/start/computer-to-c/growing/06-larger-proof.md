<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/06-larger-proof.md

PURPOSE:
Copy three complete records before calculating a new four-score mean.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Copy the records into a larger array

The earlier calculation used three scores and a divisor of 3.0. Copy those records into an array that has room for four. Store `4,100` in the remaining element.

## 1. Check the new divisor

Add 100 to the earlier total of 178. The total is now 278. Divide by four because all four scores are present. Using `4.0` makes this a floating-point calculation and keeps the fractional part.

![Compare the loop bounds. Total = 278        Number of scores = 4](../../../assets/illustrations/c-workshop/score-series/grow-06-trace.svg)

## 2. Read `copy-to-four.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c)

Save [copy-to-four.c](../../../labs/native/score-series/copy-to-four.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "score-pair.h"
#include <stdio.h>

int main(void)
{
    const struct result original[] = {{3, 33}, {1, 72}, {2, 73}};
    struct result larger[4];
    for (size_t i = 0; i < 3; ++i)
        larger[i] = original[i];
    if (!read_pair("4,100", &larger[3]))
        return 1;
    int total = 0;
    for (size_t i = 0; i < 4; ++i)
        total += larger[i].score;
    printf("Total: %d\nMean: %.2f\n", total, total / 4.0);
    return 0;
}
```

Compare the two loops. The copy loop reads three elements from the original. The addition loop reads four from the larger array. Reading the fourth element before filling it would give the program an uninitialised value.

## 3. Build and check the result

Choose one terminal in the folder containing `copy-to-four.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra copy-to-four.c score-pair.c -o copy-to-four.exe
.\copy-to-four.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra copy-to-four.c score-pair.c -o copy-to-four
./copy-to-four
echo $?
```

![Check the fraction. Mean: 69.50](../../../assets/illustrations/c-workshop/score-series/grow-06-result.svg)

Change the divisor to `4` in a practice copy and use `printf("%d\n", total / 4);` for the integer result. You should see 69. Restore the floating-point version for 69.50. Keep the conversion in each format string consistent with its argument.

[Practice guide](../../../simple-steps/add-a-fifth-picture.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](05-loose-print.md) · [Episode 206](../../../videos/scripts/meet-umicom/206-larger-proof.md) · [Next](07-request-space.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Copy a full sheet into a second fixed array with a single spare place and append the waiting photograph.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->

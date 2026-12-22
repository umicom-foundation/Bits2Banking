<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/21-proof-values.md

PURPOSE:
Compare parsed IDs, captions and order independently of the way the CSV was written.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the pictures after reading them back

The photographer sends a list with unquoted titles. Our writer surrounds every title with quotation marks. A printed guide should still show the same pages in the same order.

## 1. Decide what must stay the same

Use the same private folder. Check that `quoted-proof.csv` is unused. Open `five-views.csv` as text and read the first caption. After the program writes its copy, you’ll compare two independently loaded albums.

![The first two titles are the same with or without outer quotes.](../../../assets/illustrations/office-video/album-proof-values-desk.png)

## 2. Save `proof-values.c`

Use the [practice folder and support files](00-files.md). Use [the album reader and writer](00-files.md#album-fileh) as well.

```c
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0}, copy = {0};
    size_t line;
    int ok = 0;
    if (load_album("five-views.csv", &book, &line) != READ_OK) {
        puts("Cannot read original");
    } else if (write_album("quoted-proof.csv", &book) != WROTE_COPY) {
        puts("Check the output name and file");
    } else if (load_album("quoted-proof.csv", &copy, &line) != READ_OK) {
        puts("Cannot reopen proof");
    } else {
        ok = same_album(&book, &copy);
        puts(ok ? "Same pictures in order" : "Check proof");
    }
    release_album(&copy);
    release_album(&book);
    return !ok;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra proof-values.c album-file.c album.c csv-picture.c record.c -o proof-values.exe
.\proof-values.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra proof-values.c album-file.c album.c csv-picture.c record.c -o proof-values
./proof-values
```

## 4. Check the result

Compare your terminal with this example.

```text
Same pictures in order
```

Read the two first data rows. One contains `12,West door` and the other `12,"West door"`. The reader returns the same title for each. `same_album` checks each ID and title in order. Spare places and quotation style do not affect the result.

![Both parsed first pages hold the same ID and caption.](../../../assets/illustrations/office-video/album-proof-values-result.png)

## 5. Try one change

In your program change only the file named in the second `load_album` call to `walk.csv`. Give the writer a fresh output name as well, for example `other-proof.csv`. Expect `Check proof` because the second list has just four pictures.

[Previous](20-save-six.md) · [Next](22-independent-draft.md) · [Course contents](index.md) · [Office conversation 221](../../../videos/scripts/meet-umicom/221-proof-values.md)

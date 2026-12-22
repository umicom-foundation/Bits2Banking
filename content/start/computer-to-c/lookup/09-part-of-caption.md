<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/09-part-of-caption.md

PURPOSE:
Find a short sequence of letters inside any caption and keep the guide in page order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look for letters anywhere in a title

The visitor remembers seeing Lift somewhere on the sign. Bay lift now belongs on the list. The letters we want might come after another word.

## 1. Read to the end of the caption

Write Bay lift on paper. Count from zero, including the space. Where does the letter l appear? Find the first L in Lift lobby. Which title needs a search beyond the beginning?

![The space at offset 3 puts the start of lift at offset 4.](../../../assets/illustrations/office-video/desk-part-of-caption-desk.png)

## 2. Save `part-of-caption.c`

Use the [practice folder and support files](00-files.md). Keep the [nine-picture guide](00-files.md#receptioncsv) in the same folder.

```c
#include "album-file.h"
#include "desk-key.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct DeskKey part;
    if (argc != 2 || !desk_key(argv[1], &part)) return 1;
    struct Album book = {0};
    size_t line;
    if (load_album("reception.csv", &book, &line) != READ_OK) return 1;
    size_t count = 0;
    for (size_t i = 0; i < book.count; ++i) {
        struct DeskKey title;
        if (!desk_key(book.items[i].title, &title)) {
            release_album(&book);
            return 1;
        }
        const char *start = strstr(title.text, part.text);
        if (start) {
            printf("Page %zu  offset %td\n", i + 1, start - title.text);
            ++count;
        }
    }
    printf("Pages %zu\n", count);
    release_album(&book);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra part-of-caption.c desk-key.c album-file.c album.c csv-picture.c record.c -o part-of-caption.exe
.\part-of-caption.exe Lift
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra part-of-caption.c desk-key.c album-file.c album.c csv-picture.c record.c -o part-of-caption
./part-of-caption Lift
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 2  offset 0
Page 4  offset 0
Page 5  offset 0
Page 7  offset 0
Page 9  offset 4
Pages 5
```

The function `strstr` returns a pointer to the first occurrence in a string. If it finds nothing it returns a null pointer. Only after a match can we subtract two pointers into the same array. The difference counts bytes from the start. Print that difference with `%td`. A page with two occurrences would still be listed once.

![Only the fifth matching page has a nonzero offset.](../../../assets/illustrations/office-video/desk-part-of-caption-result.png)

## 5. Try one change

Run with `ift`. Check the offsets. The first four move to 1 and the last moves to 5. The request is part of a word, which is fine for this search. Use `"ay l"` to find letters across a space.

[Previous](08-desk-prefix.md) · [Next](10-read-caption.md) · [Course contents](index.md) · [Office conversation 252](../../../videos/scripts/meet-umicom/252-part-of-caption.md)

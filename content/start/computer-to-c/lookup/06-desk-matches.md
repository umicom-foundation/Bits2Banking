<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/06-desk-matches.md

PURPOSE:
Use a sorted key to recover every original page and its unchanged caption.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find all three photographs in a longer guide

The new guide has nine photographs. Pages 2 and 4 say Lift. Page 5 says lift. A receptionist types LIFT and expects all three pictures.

## 1. Open the nine-page edition

Open `reception.csv`. Put a tick beside the three complete headings. Leave Lift lobby and Bay lift alone. Check the three picture IDs before looking at the example output.

![The three lower-case keys lead to differently capitalised original captions.](../../../assets/illustrations/office-video/desk-desk-matches-desk.png)

## 2. Save `desk-matches.c`

Use the [practice folder and support files](00-files.md). Keep the [nine-picture guide](00-files.md#receptioncsv) in the same folder.

```c
#include "desk-guide.h"
#include <stdio.h>

int main(void)
{
    struct DeskGuide guide = {0};
    struct DeskKey key;
    if (!desk_key("LIFT", &key)) return 1;
    if (!open_guide("reception.csv", &guide)) {
        puts("Check the guide");
        return 1;
    }
    struct Matches hit = caption_range(guide.list, guide.book.count, key.text);
    for (size_t i = hit.first; i < hit.stop; ++i) {
        size_t page = guide.list[i].page;
        const struct Picture *photo = &guide.book.items[page - 1];
        printf("Page %zu  ID %d  %s\n", page, photo->id, photo->title);
    }
    printf("Matches %zu\n", hit.stop - hit.first);
    close_guide(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra desk-matches.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-matches.exe
.\desk-matches.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra desk-matches.c desk-guide.c desk-key.c caption-range.c caption-index.c album-file.c album.c csv-picture.c record.c -o desk-matches
./desk-matches
```

## 4. Check the result

Compare your terminal with this example.

```text
Page 2  ID 30  Lift
Page 4  ID 17  Lift
Page 5  ID 42  lift
Matches 3
```

The guide keeps two lists in memory. Its album keeps the original captions. Its sorted slips contain the lower-case keys and the page numbers assigned by `make_index`. A page number from this fresh index is one more than the original array index. Read the title from the album to keep its spelling.

![The three matches preserve the original case. Two longer titles stay outside.](../../../assets/illustrations/office-video/desk-desk-matches-result.png)

## 5. Try one change

Search for `"EAST ENTRY"`. Pages 3 and 8 should appear. If the search finds nothing, check the space between the words and the filename. Change back to `"LIFT"` for the next exercise.

[Previous](05-sort-the-keys.md) · [Next](07-desk-repeats.md) · [Course contents](index.md) · [Office conversation 249](../../../videos/scripts/meet-umicom/249-desk-matches.md)

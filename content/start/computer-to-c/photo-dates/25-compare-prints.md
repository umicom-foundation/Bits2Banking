<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/25-compare-prints.md

PURPOSE:
Use two separate results when comparing photographs from one guide.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Look up two dated prints without losing the first

The photographer wants the page number and date for both pictures of the entrance. She wants to see the earlier one first. Read the information once for each picture and keep both answers available.

## 1. Lay out the two cards

Write 8 on one card and 55 on another. Use the guide for the page numbers and the insert for the dates. Put the cards in date order. Check that the page number moves with each photograph.

![The second lookup has its own place to write.](../../../assets/illustrations/office-video/date-compare-prints-desk.png)

## 2. Save `compare-prints.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

struct Card {
    struct PhotoMark page;
    struct PhotoDate day;
};

static int get_card(const struct Album *guide, const struct DateNotes *notes,
                    int id, struct Card *card)
{
    const struct DatedPhoto *note = date_for(notes, id);
    if (!note || !locate_print(guide, id, &card->page)) return 0;
    card->day = note->taken;
    return 1;
}

static void describe(struct Card c)
{
    printf("%04d-%02d-%02d  Page %zu  Photo %d\n",
           c.day.year, c.day.month, c.day.day, c.page.page, c.page.photo.id);
}

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    struct Album guide = {0};
    size_t line;
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    struct Card left, right;
    if (!get_card(&guide, &notes, 8, &left) ||
        !get_card(&guide, &notes, 55, &right)) {
        puts("Need two dated pictures");
        release_album(&guide);
        return 1;
    }
    if (date_order(left.day, right.day) > 0) {
        struct Card hold = left;
        left = right;
        right = hold;
    }
    describe(left);
    describe(right);
    release_album(&guide);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra compare-prints.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o compare-prints.exe
.\compare-prints.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra compare-prints.c date-notes.c photo-date.c mark-number.c row.c photo-mark.c album-file.c album.c csv-picture.c record.c -o compare-prints
./compare-prints
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-03-04  Page 7  Photo 55
2024-04-03  Page 1  Photo 8
```

Each call has its own destination. The first card holds its own copy of the page and date. When we swap them, `hold` keeps the first card safe while we reuse its place. Equal dates leave the reader’s original order intact.

![Swap the whole card to keep the page with the correct picture.](../../../assets/illustrations/office-video/date-compare-prints-result.png)

## 5. Try one change

Use 44 as the second number. Both dates now agree. Which card comes first? Then try 30. That page is present but the insert has no date for it. The program should stop before printing a pair.

[Previous](24-visit-viewer.md) · [Next](26-count-midnights.md) · [Course contents](index.md) · [Office conversation 425](../../../videos/scripts/meet-umicom/425-compare-prints.md)

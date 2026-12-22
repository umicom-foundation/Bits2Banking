<!--
Umicom Bits2Banking
File: content/start/computer-to-c/photo-dates/22-date-order-copy.md

PURPOSE:
Insert each note into its place while keeping photos from the same day in their original order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Put a copy of the notes in date order

Sara wants a list from the earliest day to the latest. Islam uses the order on the original sheet to find a reported line. Make one working copy and sort that copy.

## 1. Move a whole card

Cut four slips of paper. Use the first four rows of `print-dates.txt`. Place photo 8 on the desk. Insert 55 before it, then 44 after it. Lift 17 in one hand and move all three later dates to the right. Put 17 into the gap.

![Keep the number with its date as you move each card.](../../../assets/illustrations/office-video/date-date-order-copy-desk.png)

## 2. Save `date-order-copy.c`

Open the [practice folder](00-files.md). Use the source files in the command below and their headers.

```c
#include "date-notes.h"
#include <stdio.h>

static void show(struct DatedPhoto x)
{
    printf("%04d-%02d-%02d  Photo %d\n",
           x.taken.year, x.taken.month, x.taken.day, x.id);
}

static void by_day(struct DateNotes *list)
{
    for (size_t i = 1; i < list->count; ++i) {
        struct DatedPhoto next = list->item[i];
        size_t j = i;
        while (j > 0 && date_order(list->item[j - 1].taken, next.taken) > 0) {
            list->item[j] = list->item[j - 1];
            --j;
        }
        list->item[j] = next;
    }
}

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    struct DateNotes ordered = notes;
    by_day(&ordered);
    for (size_t i = 0; i < ordered.count; ++i) show(ordered.item[i]);
    printf("Original first photo %d\n", notes.item[0].id);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra date-order-copy.c date-notes.c photo-date.c mark-number.c row.c -o date-order-copy.exe
.\date-order-copy.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra date-order-copy.c date-notes.c photo-date.c mark-number.c row.c -o date-order-copy
./date-order-copy
```

## 4. Check the result

Compare your terminal with this example.

```text
2024-02-29  Photo 17
2024-03-04  Photo 55
2024-04-03  Photo 8
2024-04-03  Photo 44
2024-04-30  Photo 21
2025-01-01  Photo 12
Original first photo 8
```

This is **insertion sort**. The part to the left of `i` is already in order. We save the next card before shifting later dates. The comparison uses `> 0` so an equal date stays where it is. Keeping the order of tied entries makes the sort **stable**. Here a structure assignment copies the entire fixed array.

![Eight stays before forty four because their dates are equal.](../../../assets/illustrations/office-video/date-date-order-copy-result.png)

## 5. Try one change

Try changing `> 0` after the call to `date_order` to `>= 0`. Leave `j > 0` alone. Which of the April 3 photos is now printed first? Restore the strict comparison.

[Previous](21-latest-visit.md) · [Next](23-ask-for-a-day.md) · [Course contents](index.md) · [Office conversation 422](../../../videos/scripts/meet-umicom/422-date-order-copy.md)

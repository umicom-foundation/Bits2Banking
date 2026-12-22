/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/date-order-copy.c
 *
 * PURPOSE:
 *   Insert each note into its place while keeping photos from the same day in their original order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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

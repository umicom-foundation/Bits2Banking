/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/include-both-days.c
 *
 * PURPOSE:
 *   Compare each date with a first and last allowed day.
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

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    struct PhotoDate first = {2024, 4, 3};
    struct PhotoDate last = {2024, 4, 30};
    if (date_order(first, last) > 0) {
        puts("Check the order of the dates");
        return 1;
    }
    for (size_t i = 0; i < notes.count; ++i) {
        struct DatedPhoto p = notes.item[i];
        if (date_order(p.taken, first) < 0) continue;
        if (date_order(p.taken, last) > 0) continue;
        show(p);
    }
    return 0;
}

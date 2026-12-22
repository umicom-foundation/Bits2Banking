/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/latest-visit.c
 *
 * PURPOSE:
 *   Use one pass to find the last date and a second to collect ties.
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
    struct NoteReport r = load_notes("last-visit.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    if (notes.count == 0) return 1;
    struct PhotoDate last = notes.item[0].taken;
    for (size_t i = 1; i < notes.count; ++i) {
        struct PhotoDate day = notes.item[i].taken;
        if (date_order(day, last) > 0) last = day;
    }
    for (size_t i = 0; i < notes.count; ++i)
        if (date_order(notes.item[i].taken, last) == 0) show(notes.item[i]);
    return 0;
}

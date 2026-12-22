/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-visit.c
 *
 * PURPOSE:
 *   Check all the dates even after the first match.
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

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
    if (r.result != NOTE_OK) {
        puts(note_reply(r.result));
        return 1;
    }
    struct PhotoDate visit = {2024, 4, 3};
    size_t found = 0;
    for (size_t i = 0; i < notes.count; ++i) {
        const struct DatedPhoto *p = &notes.item[i];
        if (date_order(p->taken, visit) != 0) continue;
        printf("Photo %d\n", p->id);
        ++found;
    }
    printf("Total %zu\n", found);
    return 0;
}

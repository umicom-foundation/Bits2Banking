/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/dates-missing.c
 *
 * PURPOSE:
 *   Print the guide entries that have no corresponding date note.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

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
    size_t missing = 0;
    for (size_t i = 0; i < guide.count; ++i) {
        const struct Picture *p = &guide.items[i];
        if (date_for(&notes, p->id)) continue;
        printf("Photo %d  %s\n", p->id, p->title);
        ++missing;
    }
    printf("Dates needed %zu\n", missing);
    release_album(&guide);
    return 0;
}

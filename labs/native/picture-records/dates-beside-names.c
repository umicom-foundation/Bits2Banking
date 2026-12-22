/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/dates-beside-names.c
 *
 * PURPOSE:
 *   Connect the guide and the insert using the picture number.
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

#include <string.h>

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
    for (size_t i = 0; i < guide.count; ++i) {
        const struct Picture *p = &guide.items[i];
        if (strcmp(p->title, "East entry") != 0) continue;
        const struct DatedPhoto *n = date_for(&notes, p->id);
        printf("Page %zu  %s  ", i + 1, p->title);
        if (n) printf("%04d-%02d-%02d\n", n->taken.year, n->taken.month, n->taken.day);
        else puts("No date");
    }
    release_album(&guide);
    return 0;
}

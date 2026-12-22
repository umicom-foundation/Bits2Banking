/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/refuse-the-copy.c
 *
 * PURPOSE:
 *   Use a temporary list to reject an incomplete replacement.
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
    r = load_notes("april-copy.txt", &notes);
    if (r.result == NOTE_OK) puts("Replaced");
    else if (r.line) printf("Line %zu  %s\n", r.line, note_reply(r.result));
    else puts(note_reply(r.result));
    printf("Now %zu notes\n", notes.count);
    const struct DatedPhoto *entry = date_for(&notes, 8);
    if (!entry) return 1;
    show(*entry);
    return 0;
}

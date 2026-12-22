/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-the-insert.c
 *
 * PURPOSE:
 *   Read the checked rows of a text file and display the dates in file order.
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
    printf("Read %zu notes\n", notes.count);
    for (size_t i = 0; i < notes.count; ++i) show(notes.item[i]);
    return 0;
}

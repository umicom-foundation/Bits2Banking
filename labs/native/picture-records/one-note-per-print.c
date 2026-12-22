/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-note-per-print.c
 *
 * PURPOSE:
 *   Accept two different pictures taken on the same day while keeping one date per photo.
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
    const char *line[] = {"8=2024-04-03", "44=2024-04-03", "8=2024-04-05"};
    for (size_t i = 0; i < 3; ++i) {
        enum NoteReply r = add_note(&notes, line[i]);
        printf("%s  Count %zu\n", note_reply(r), notes.count);
    }
    const struct DatedPhoto *entry = date_for(&notes, 8);
    if (!entry) return 1;
    printf("Photo 8 still says day %d\n", entry->taken.day);
    return 0;
}

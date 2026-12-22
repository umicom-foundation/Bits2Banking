/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/no-such-page.c
 *
 * PURPOSE:
 *   Start with the insert to identify a photograph missing from this edition.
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
    struct NoteReport r = load_notes("loose-prints.txt", &notes);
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
    for (size_t i = 0; i < notes.count; ++i) {
        int id = notes.item[i].id;
        struct PhotoMark hit;
        printf("Photo %d  ", id);
        if (locate_print(&guide, id, &hit)) printf("Page %zu\n", hit.page);
        else puts("No page in this guide");
    }
    release_album(&guide);
    return 0;
}

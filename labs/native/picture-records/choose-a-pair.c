/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/choose-a-pair.c
 *
 * PURPOSE:
 *   Report how many pictures can actually be compared before offering a pair.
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

#include "print-pair.h"

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("lift-visits.txt", &notes);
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
    const char *titles[] = {"Lift", "East entry", "Side ramp", "Roof"};
    for (size_t i = 0; i < sizeof titles / sizeof titles[0]; ++i) {
        struct PrintPair pair = inspect_title(&guide, &notes, titles[i]);
        printf("%s  Pictures %zu  Dated %zu\n",
               titles[i], pair.pictures, pair.dated);
    }
    release_album(&guide);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-the-pair.c
 *
 * PURPOSE:
 *   Use a known pair of prints to check the order and the gap.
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
#include "print-pair.h"
#include <stdio.h>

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
    struct PrintPair pair = inspect_title(&guide, &notes, "East entry");
    release_album(&guide);
    if (!pair_ready(&pair)) {
        puts("Check the two counts");
        return 1;
    }
    const struct PrintView *l = &pair.side[0];
    const struct PrintView *rgt = &pair.side[1];
    long days = calendar_number(rgt->day) - calendar_number(l->day);
    int correct = l->mark.photo.id == 55 && l->mark.page == 7 &&
                  rgt->mark.photo.id == 8 && rgt->mark.page == 1 &&
                  date_order(l->day, (struct PhotoDate){2024, 3, 4}) == 0 &&
                  date_order(rgt->day, (struct PhotoDate){2024, 4, 3}) == 0 &&
                  days == 30;
    printf("Gap %ld days\n", days);
    puts(correct ? "Matches the sheet" : "Check the pair");
    return correct ? 0 : 1;
}

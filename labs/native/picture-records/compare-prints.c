/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/compare-prints.c
 *
 * PURPOSE:
 *   Use two separate results when comparing photographs from one guide.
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

struct Card {
    struct PhotoMark page;
    struct PhotoDate day;
};

static int get_card(const struct Album *guide, const struct DateNotes *notes,
                    int id, struct Card *card)
{
    const struct DatedPhoto *note = date_for(notes, id);
    if (!note || !locate_print(guide, id, &card->page)) return 0;
    card->day = note->taken;
    return 1;
}

static void describe(struct Card c)
{
    printf("%04d-%02d-%02d  Page %zu  Photo %d\n",
           c.day.year, c.day.month, c.day.day, c.page.page, c.page.photo.id);
}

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
    struct Card left, right;
    if (!get_card(&guide, &notes, 8, &left) ||
        !get_card(&guide, &notes, 55, &right)) {
        puts("Need two dated pictures");
        release_album(&guide);
        return 1;
    }
    if (date_order(left.day, right.day) > 0) {
        struct Card hold = left;
        left = right;
        right = hold;
    }
    describe(left);
    describe(right);
    release_album(&guide);
    return 0;
}

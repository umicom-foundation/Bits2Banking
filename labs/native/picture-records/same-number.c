/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/same-number.c
 *
 * PURPOSE:
 *   Explain why a repeated ID deserves a different reply from a new picture on a full sheet.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include <string.h>

static void check(const struct Sheet *book, struct Picture incoming)
{
    const struct Picture *old = find_id(book, incoming.id);
    if (old != NULL) {
        if (strcmp(old->title, incoming.title) == 0)
            puts("Already listed");
        else
            puts("Check the title");
    } else if (book->count >= PLACES) {
        puts("Needs another place");
    } else {
        puts("Room to add");
    }
}

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    check(&book, (struct Picture){17, "Lift"});
    check(&book, (struct Picture){17, "Side ramp"});
    check(&book, (struct Picture){21, "Side ramp"});
    return 0;
}

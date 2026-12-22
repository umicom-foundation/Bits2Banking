/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/place-photo.c
 *
 * PURPOSE:
 *   Choose a photograph by ID and move only the records between its current page and its destination.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "placement.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    enum Placement result = place_picture(&book, 17, 2);
    switch (result) {
    case NO_PAGE:    puts("Check the page"); return 1;
    case NO_PICTURE: puts("Check the picture"); return 1;
    case IN_PLACE:   puts("Already there"); break;
    case MOVED:      puts("New order"); break;
    }
    for (size_t i = 0; i < book.count; ++i) {
        printf("Page %zu  %s\n", i + 1, book.items[i].title);
    }
    return 0;
}

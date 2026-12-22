/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/last-place.c
 *
 * PURPOSE:
 *   Append one checked record and increase the count only after storing it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("exhibit.csv", &book) != 0) return 1;
    struct Picture ramp = {21, "Side ramp"};

    if (find_id(&book, ramp.id)) {
        puts("Picture already listed");
        return 1;
    }
    if (book.count >= PLACES) {
        puts("Sheet full");
        return 1;
    }
    size_t slot = book.count;
    book.items[slot] = ramp;
    ++book.count;
    printf("Index %zu: %s\n", slot, book.items[slot].title);
    printf("%zu pictures\n", book.count);
    return 0;
}

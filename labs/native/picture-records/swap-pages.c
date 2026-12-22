/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/swap-pages.c
 *
 * PURPOSE:
 *   Exchange two complete records with temporary storage and compare the result with the requested order.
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
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (book.count < 2) return 1;

    size_t last = book.count - 1;
    struct Picture held = book.items[0];
    book.items[0] = book.items[last];
    book.items[last] = held;

    for (size_t i = 0; i < book.count; ++i) {
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    }
    return 0;
}

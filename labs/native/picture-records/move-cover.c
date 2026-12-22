/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/move-cover.c
 *
 * PURPOSE:
 *   Save the last picture and work backwards to make room at the front of a full array.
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
    if (book.count == 0) return 1;

    size_t last = book.count - 1;
    struct Picture cover = book.items[last];
    /* Each source must be read before a later copy replaces it. */
    for (size_t gap = last; gap > 0; --gap) {
        book.items[gap] = book.items[gap - 1];
        printf("Copy %zu to %zu\n", gap - 1, gap);
    }
    book.items[0] = cover;
    for (size_t i = 0; i < book.count; ++i) {
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    }
    return 0;
}

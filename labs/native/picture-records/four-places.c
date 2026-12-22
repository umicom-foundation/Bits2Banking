/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/four-places.c
 *
 * PURPOSE:
 *   Read the count and capacity of a four-place array before deciding whether another record fits.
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

    size_t capacity = sizeof book.items / sizeof book.items[0];
    printf("Used %zu of %zu\n", book.count, capacity);
    if (book.count >= capacity) {
        puts("Keep the new photograph aside");
    } else {
        printf("Next index %zu\n", book.count);
    }
    return 0;
}

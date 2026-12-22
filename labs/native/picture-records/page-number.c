/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/page-number.c
 *
 * PURPOSE:
 *   Distinguish a printed page number, a C array index and a permanent picture ID.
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

    size_t page = 4;
    if (page == 0 || page > book.count) {
        puts("No such page");
        return 1;
    }
    size_t index = page - 1;
    const struct Picture *photo = &book.items[index];
    printf("Page %zu, index %zu\n", page, index);
    printf("Picture %d: %s\n", photo->id, photo->title);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/page-slips.c
 *
 * PURPOSE:
 *   Keep a page number with a copy of a picture while changing display order.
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

struct Slip {
    struct Picture picture;
    size_t page;
};

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("walk.csv", &book) != 0 || book.count != 4)
        return 1;
    struct Slip list[] = {{book.items[1], 2}, {book.items[3], 4}};
    if (strcmp(list[0].picture.title, list[1].picture.title) > 0) {
        struct Slip saved = list[0];
        list[0] = list[1];
        list[1] = saved;
    }
    for (size_t i = 0; i < 2; ++i)
        printf("%s  page %zu\n", list[i].picture.title, list[i].page);
    printf("Guide page 2: %s\n", book.items[1].title);
    return 0;
}

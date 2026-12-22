/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/close-gap.c
 *
 * PURPOSE:
 *   Copy following records towards the front in order before reducing the count.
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
    size_t gap = 1;
    if (gap >= book.count || book.items[gap].id != 5) {
        puts("Check the selected page");
        return 1;
    }
    struct Picture held = book.items[gap];
    for (size_t i = gap; i + 1 < book.count; ++i) {
        printf("Copy %zu to %zu\n", i + 1, i);
        book.items[i] = book.items[i + 1];
    }
    --book.count;
    printf("Set aside %s\n", held.title);
    for (size_t i = 0; i < book.count; ++i)
        printf("%d  %s\n", book.items[i].id, book.items[i].title);
    return 0;
}

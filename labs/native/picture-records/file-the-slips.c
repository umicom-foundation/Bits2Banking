/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/file-the-slips.c
 *
 * PURPOSE:
 *   Build a caption index one entry at a time using insertion sort.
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
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    struct Slip list[PLACES];
    for (size_t i = 0; i < book.count; ++i) {
        struct Slip next = {book.items[i], i + 1};
        size_t gap = i;
        while (gap > 0 &&
               strcmp(list[gap - 1].picture.title, next.picture.title) > 0) {
            list[gap] = list[gap - 1];
            --gap;
        }
        list[gap] = next;
        printf("File page %zu in position %zu\n", i + 1, gap + 1);
    }
    for (size_t i = 0; i < book.count; ++i)
        printf("%s  %zu\n", list[i].picture.title, list[i].page);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/left-edge.c
 *
 * PURPOSE:
 *   Trace the first position whose caption is at least the requested title.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "caption-index.h"
#include <string.h>

int main(void)
{
    struct Sheet book;
    struct Slip list[PLACES];
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    const char *wanted = "Lift";
    size_t lo = 0, hi = book.count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Check %zu  %s\n", mid, list[mid].picture.title);
        if (strcmp(list[mid].picture.title, wanted) < 0)
            lo = mid + 1;
        else
            hi = mid;
    }
    printf("Boundary %zu\n", lo);
    if (lo < book.count && strcmp(list[lo].picture.title, wanted) == 0)
        printf("First page %zu\n", list[lo].page);
    else
        puts("No such caption");
    return 0;
}

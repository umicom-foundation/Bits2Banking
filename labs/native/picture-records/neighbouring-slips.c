/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/neighbouring-slips.c
 *
 * PURPOSE:
 *   Compare neighbouring entries after sorting and identify the first repeated caption.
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
    for (size_t i = 1; i < book.count; ++i) {
        const struct Slip *left = &list[i - 1];
        const struct Slip *right = &list[i];
        if (strcmp(left->picture.title, right->picture.title) == 0) {
            printf("%s  pages %zu and %zu\n",
                   left->picture.title, left->page, right->page);
            return 0;
        }
    }
    puts("No repeated title");
    return 0;
}

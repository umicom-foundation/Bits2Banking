/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/two-lifts.c
 *
 * PURPOSE:
 *   Break a tie between equal captions by comparing their original page numbers.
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

int main(void)
{
    struct Sheet book;
    struct Slip list[PLACES];
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    for (size_t i = 0; i < book.count; ++i)
        printf("%s  page %zu  ID %d\n", list[i].picture.title,
               list[i].page, list[i].picture.id);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-answer.c
 *
 * PURPOSE:
 *   Use bsearch to answer an existence question without assuming which equal entry it returns.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "caption-index.h"
#include "csv-sheet.h"
#include <stdlib.h>
#include <string.h>

static int compare_title(const void *key, const void *entry)
{
    const char *wanted = key;
    const struct Slip *slip = entry;
    return strcmp(wanted, slip->picture.title);
}

int main(void)
{
    struct Sheet book;
    struct Slip list[PLACES];
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    const struct Slip *hit = bsearch("Lift", list, book.count,
                                     sizeof list[0], compare_title);
    if (hit)
        printf("One example on page %zu\n", hit->page);
    else
        puts("No such caption");
    return 0;
}

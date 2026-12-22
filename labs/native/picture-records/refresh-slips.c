/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/refresh-slips.c
 *
 * PURPOSE:
 *   Rebuild a snapshot after a cut changes the page numbers.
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
#include "short-proof.h"

static void show_lift(const struct Slip *list, size_t count)
{
    for (size_t i = 0; i < count; ++i)
        if (list[i].picture.id == 17)
            printf("Lift  page %zu\n", list[i].page);
}

int main(void)
{
    struct Sheet book;
    struct Slip list[PLACES];
    struct Cut held;
    if (load_csv_sheet("walk.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    size_t printed = book.count;
    if (set_aside(&book, 5, &held) != 1) return 1;
    puts("Old index");
    show_lift(list, printed);
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    puts("New index");
    show_lift(list, book.count);
    return 0;
}

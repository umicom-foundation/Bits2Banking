/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/both-edges.c
 *
 * PURPOSE:
 *   Use the first matching position and the first position after the group to print all pages.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "caption-range.h"

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        puts("Supply one caption");
        return 1;
    }
    struct Sheet book;
    struct Slip list[PLACES];
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    if (!make_index(book.items, book.count, list, PLACES)) return 1;
    struct Matches group = caption_range(list, book.count, argv[1]);
    printf("First %zu  Stop %zu\n", group.first, group.stop);
    for (size_t i = group.first; i < group.stop; ++i)
        printf("Page %zu  ID %d\n", list[i].page, list[i].picture.id);
    printf("Matches %zu\n", group.stop - group.first);
    return 0;
}

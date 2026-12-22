/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/combine.c
 *
 * PURPOSE:
 *   Apply agreed notes to a copy of the latest edition in its current order.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "review.h"

int main(int argc, char *argv[])
{
    struct Sheet first, notes, latest, result;
    if (argc != 2) {
        puts("Supply the latest CSV");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_sheet("review-notes.txt", &notes) != 0 ||
        load_csv_sheet(argv[1], &latest) != 0) return 1;
    if (!reconcile(&first, &notes, &latest, &result)) {
        puts("Review the notes before continuing");
        return 1;
    }
    for (size_t i = 0; i < result.count; ++i) {
        printf("%d: %s\n", result.items[i].id, result.items[i].title);
    }
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/every-lift.c
 *
 * PURPOSE:
 *   Read a guide in page order and report every exact match for one caption.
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

int main(void)
{
    struct Sheet book;
    if (load_csv_sheet("two-lifts.csv", &book) != 0) return 1;
    const char *wanted = "Lift";
    size_t found = 0;
    for (size_t i = 0; i < book.count; ++i) {
        const struct Picture *photo = &book.items[i];
        if (strcmp(photo->title, wanted) == 0) {
            printf("Page %zu  ID %d\n", i + 1, photo->id);
            ++found;
        }
    }
    printf("Matches %zu\n", found);
    return 0;
}

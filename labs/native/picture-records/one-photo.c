/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-photo.c
 *
 * PURPOSE:
 *   Search by number and continue after the first match.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    if (add_mark(&shelf, "arrival", 12) != CHANGED ||
        add_mark(&shelf, "window", 17) != CHANGED ||
        add_mark(&shelf, "pickup", 12) != CHANGED) return 1;

    int wanted = 12;
    size_t matches = 0;
    for (size_t i = 0; i < shelf.count; ++i) {
        if (shelf.card[i].photo == wanted) {
            puts(shelf.card[i].name);
            ++matches;
        }
    }
    printf("Names for %d  %zu\n", wanted, matches);
    return 0;
}

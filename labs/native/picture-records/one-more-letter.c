/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-more-letter.c
 *
 * PURPOSE:
 *   Repeat a search against the original list when letters are added or taken away.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "partial.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    if (load_shelf("visit-names.txt", &desk).result != SHELF_OK) return 1;

    const char *edits[] = {"e", "ea", "east l", "ea", "e"};
    struct Results results;
    for (size_t i = 0; i < 5; ++i) {
        if (find_labels(&desk, edits[i], ANYWHERE, &results) != SEARCHED)
            return 1;
        printf("[%s]  %zu\n", edits[i], results.count);
    }
    return 0;
}

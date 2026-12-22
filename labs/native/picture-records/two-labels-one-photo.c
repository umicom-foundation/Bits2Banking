/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/two-labels-one-photo.c
 *
 * PURPOSE:
 *   Count different photo numbers without discarding useful names.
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
    struct Shelf s = {0};
    if (load_shelf("lift-aliases.txt", &s).result != SHELF_OK) return 1;
    struct Results found;
    if (find_labels(&s, "lift", ANYWHERE, &found) != SEARCHED) return 1;
    print_results(&found);

    size_t photos = 0;
    for (size_t i = 0; i < found.count; ++i) {
        size_t j = 0;
        while (j < i && found.row[j].mark.photo != found.row[i].mark.photo)
            ++j;
        if (j == i) ++photos;
    }
    printf("Names %zu  Photos %zu\n", found.count, photos);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/compare-a-pair.c
 *
 * PURPOSE:
 *   Distinguish a new label, an identical pair and a name that points elsewhere.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "combine-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    if (add_mark(&desk, "arrival", 12) != CHANGED) return 1;
    const struct NamedMark examples[] = {
        {"arrival", 12}, {"pickup", 12}, {"arrival", 21}
    };
    for (size_t i = 0; i < 3; ++i) {
        const struct NamedMark *item = &examples[i];
        printf("%s=%d  ", item->name, item->photo);
        switch (compare_card(&desk, item)) {
        case SAME_PAIR:   puts("Already here"); break;
        case NEW_LABEL:   puts("New name"); break;
        case OTHER_PHOTO: puts("Ask first"); break;
        }
    }
    printf("Cards on the desk  %zu\n", desk.count);
    return 0;
}

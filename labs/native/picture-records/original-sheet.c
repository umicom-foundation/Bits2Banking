/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/original-sheet.c
 *
 * PURPOSE:
 *   Read all the sleeve labels before making the list available.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "sleeve-map.h"
#include <stdio.h>

int main(void)
{
    struct Sleeves list;
    const char *problem = load_sleeves("sleeve-map.txt", &list);
    if (problem) {
        puts(problem);
        return 1;
    }
    printf("Sleeves %zu\n", list.count);
    for (size_t i = 0; i < list.count; ++i) {
        const struct Sleeve *entry = &list.items[i];
        int time = entry->shot.original;
        printf("%zu  %c %02d:%02d  Photo %d\n", i + 1,
               entry->shot.camera, time / 60, time % 60, entry->number);
    }
    return 0;
}

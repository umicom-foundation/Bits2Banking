/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/caption-groups.c
 *
 * PURPOSE:
 *   Walk from one group of equal captions to the next and report each repeated heading once.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "caption-index.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const struct Picture photos[] = {
        {30, "Lift"}, {8, "East entry"}, {17, "Lift"}, {6, "Lift"}
    };
    size_t n = sizeof photos / sizeof photos[0];
    struct Slip list[4];
    if (!make_index(photos, n, list, 4)) return 1;

    size_t first = 0;
    while (first < n) {
        size_t stop = first + 1;
        const char *title = list[first].picture.title;
        while (stop < n && strcmp(list[stop].picture.title, title) == 0)
            ++stop;
        if (stop - first > 1) {
            printf("%s  %zu pictures\n", title, stop - first);
            for (size_t i = first; i < stop; ++i)
                printf("Page %zu\n", list[i].page);
        }
        first = stop;
    }
    return 0;
}

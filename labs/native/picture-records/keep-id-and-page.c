/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/keep-id-and-page.c
 *
 * PURPOSE:
 *   Copy one group of search results and sort each ID together with its page number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "proof-pages.h"
#include <stdio.h>

int main(void)
{
    struct DeskGuide guide = {0};
    struct Pages group;
    if (!open_guide("reception.csv", &guide)) return 1;
    int ready = gather_pages(&guide, "Lift", &group);
    close_guide(&guide);
    if (!ready) return 1;
    printf("Found %zu\n", group.count);
    for (size_t i = 0; i < group.count; ++i) {
        const struct Label *label = &group.item[i];
        printf("ID %d  page %zu\n", label->id, label->page);
    }
    return 0;
}

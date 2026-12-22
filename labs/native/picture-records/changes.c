/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/changes.c
 *
 * PURPOSE:
 *   Compare exact captions only after matching picture identifiers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "sheet.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    const struct Sheet before = {{{5, "Bay 2"}, {7, "North entry"},
                                  {8, "East door"}}, 3};
    const struct Sheet after = {{{8, "East door"}, {5, "Bay 3"},
                                 {12, "South gate"}}, 3};
    for (size_t i = 0; i < before.count; ++i) {
        const struct Picture *old = &before.items[i];
        const struct Picture *now = find_id(&after, old->id);
        if (now == NULL) {
            continue;
        }
        if (strcmp(old->title, now->title) == 0) {
            printf("Same %d: %s\n", old->id, old->title);
        } else {
            printf("Changed %d: %s -> %s\n", old->id, old->title, now->title);
        }
    }
    return 0;
}

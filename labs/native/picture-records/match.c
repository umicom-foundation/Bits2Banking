/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/match.c
 *
 * PURPOSE:
 *   Match records across two sheets by picture ID instead of position.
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

int main(void)
{
    const struct Sheet before = {{{5, "Bay 2"}, {7, "North entry"},
                                  {8, "East door"}}, 3};
    const struct Sheet after = {{{8, "East door"}, {5, "Bay 3"},
                                 {12, "South gate"}}, 3};
    const struct Picture *old = &before.items[2];
    const struct Picture *now = find_id(&after, old->id);
    printf("Third row now: %d\n", after.items[2].id);
    if (now == NULL) {
        printf("No match for %d\n", old->id);
        return 0;
    }
    printf("ID %d: [%s] and [%s]\n", old->id, old->title, now->title);
    return 0;
}

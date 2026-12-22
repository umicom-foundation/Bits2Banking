/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/new-label.c
 *
 * PURPOSE:
 *   Change the name on an existing card and verify that its photograph number stays the same.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edit-marks.h"
#include <stdio.h>

int main(void)
{
    struct Shelf s = {0};
    if (add_mark(&s, "entrance", 12) != CHANGED ||
        add_mark(&s, "east", 8) != CHANGED) return 1;
    size_t original = position_of(&s, "entrance");
    enum Change r = rename_mark(&s, "entrance", "west door");
    puts(change_message(r));
    if (r != CHANGED) return 1;

    printf("Old name present  %s\n",
           position_of(&s, "entrance") < s.count ? "yes" : "no");
    printf("%s  %d\n", s.card[original].name, s.card[original].photo);
    printf("Cards %zu\n", s.count);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/close-the-gap.c
 *
 * PURPOSE:
 *   Remove one bookmark from a practice list and move only the cards that follow it.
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
    if (add_mark(&s, "arrival", 12) != CHANGED ||
        add_mark(&s, "window", 17) != CHANGED ||
        add_mark(&s, "ramp", 21) != CHANGED ||
        add_mark(&s, "east", 8) != CHANGED) return 1;

    size_t i = position_of(&s, "window");
    if (i == s.count) return 1;
    printf("Following %zu\n", s.count - i - 1);
    puts(change_message(take_mark(&s, "window")));
    for (size_t j = 0; j < s.count; ++j)
        printf("%zu  %s  %d\n", j, s.card[j].name, s.card[j].photo);
    return 0;
}

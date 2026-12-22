/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/look-again.c
 *
 * PURPOSE:
 *   Show why a previously saved array position cannot identify a bookmark after a shift.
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
        add_mark(&s, "ramp", 21) != CHANGED ||
        add_mark(&s, "east", 8) != CHANGED) return 1;

    size_t old = position_of(&s, "ramp");
    if (old == s.count) return 1;
    printf("Before  %zu  %s\n", old, s.card[old].name);
    if (take_mark(&s, "arrival") != CHANGED) return 1;
    if (old < s.count)
        printf("Same position  %zu  %s\n", old, s.card[old].name);

    size_t now = position_of(&s, "ramp");
    if (now == s.count) return 1;
    printf("New search  %zu  %s  %d\n", now, s.card[now].name, s.card[now].photo);
    return 0;
}

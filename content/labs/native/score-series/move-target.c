/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/move-target.c
 *
 * PURPOSE:
 *   Correct the line for an output label and reject an out-of-range replacement.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "edit-label.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "output", 6, 13))
        return 2;
    printf("First printf: %zu\n", t.rows[0].line);
    if (!change_target(&t, "output", 11, 13))
        return 1;
    int accepted = change_target(&t, "output", 14, 13);
    printf("Accepted 14: %d\n%s -> %zu\n", accepted, t.rows[0].name, t.rows[0].line);
    return accepted || t.rows[0].line != 11;
}

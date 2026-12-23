/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/rename-statement.c
 *
 * PURPOSE:
 *   Replace a label without changing the saved line number.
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
    if (!append_name(&t, "division", 10, 13))
        return 2;
    printf("Before: %s %zu\n", t.rows[0].name, t.rows[0].line);
    if (rename_label(&t, "division", "average") != CHANGED)
        return 1;
    printf("After: %s %zu\n", t.rows[0].name, t.rows[0].line);
    return t.rows[0].line != 10 || locate(&t, "average") != 0;
}

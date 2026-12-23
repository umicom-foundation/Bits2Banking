/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/rename-replies.c
 *
 * PURPOSE:
 *   Distinguish a repeated request from a name already used elsewhere.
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
    if (!append_name(&t, "sum", 9, 13) || !append_name(&t, "average", 10, 13))
        return 2;
    enum edit_result repeat = rename_label(&t, "sum", "sum");
    enum edit_result clash = rename_label(&t, "sum", "average");
    printf("Unchanged request: %d\nName taken: %d\n", repeat == SAME_NAME,
           clash == TAKEN);
    printf("Still: %s %zu\n", t.rows[0].name, t.rows[0].line);
    return repeat != SAME_NAME || clash != TAKEN ||
           locate(&t, "sum") != 0 || locate(&t, "average") != 1;
}

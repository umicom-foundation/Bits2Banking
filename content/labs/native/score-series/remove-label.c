/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/remove-label.c
 *
 * PURPOSE:
 *   Close the space left by the middle entry while retaining source order.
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
    if (!append_name(&t, "sum", 9, 13) || !append_name(&t, "average", 10, 13) ||
        !append_name(&t, "output", 11, 13))
        return 2;
    if (!erase_label(&t, "average"))
        return 1;
    for (size_t i = 0; i < t.count; ++i)
        printf("[%zu] %s -> %zu\n", i, t.rows[i].name, t.rows[i].line);
    return t.count != 2 || locate(&t, "output") != 1;
}

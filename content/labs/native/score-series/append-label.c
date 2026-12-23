/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/append-label.c
 *
 * PURPOSE:
 *   Append a name and display the newly occupied position.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "sum", 9, 13))
        return 1;
    printf("Before: %zu\n", t.count);
    size_t free_index = t.count;
    if (!append_name(&t, "average", 10, 13))
        return 1;
    printf("Index %zu: %s -> %zu\n", free_index,
           t.rows[free_index].name, t.rows[free_index].line);
    printf("After: %zu\n", t.count);
    return 0;
}

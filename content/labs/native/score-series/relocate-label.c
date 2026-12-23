/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/relocate-label.c
 *
 * PURPOSE:
 *   Find the current position of a name after removing an earlier entry.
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
    size_t old = locate(&t, "average");
    if (old == t.count || !erase_label(&t, "sum"))
        return 1;
    if (old < t.count)
        printf("Old index %zu: %s\n", old, t.rows[old].name);
    size_t now = locate(&t, "average");
    if (now == t.count)
        return 1;
    printf("New index %zu: %s -> %zu\n", now, t.rows[now].name, t.rows[now].line);
    return 0;
}

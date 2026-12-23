/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/show-labels.c
 *
 * PURPOSE:
 *   Show all names beside the selected statement, including two names for one line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include "line-names.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct table t = {0};
    if (!read_listing("average-before.txt", &src) ||
        !append_name(&t, "average", 10, src.count) ||
        !append_name(&t, "sum", 9, src.count) ||
        !append_name(&t, "division", 10, src.count))
        return 2;
    size_t current = 10;
    printf("%zu:%s\n", current, line_at(&src, current));
    for (size_t i = 0; i < t.count; ++i)
        if (t.rows[i].line == current)
            printf("[%s]\n", t.rows[i].name);
    return 0;
}

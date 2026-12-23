/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/resume-division.c
 *
 * PURPOSE:
 *   Start a new history at a uniquely resolved saved statement.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mark-file.h"
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct mark mark;
    struct history h = {0};
    if (!read_listing("average-after.txt", &src) ||
        load_mark("division-mark.txt", &mark))
        return 2;
    size_t n;
    if (!resolve_mark(&src, "average.c", &mark, &n) ||
        !jump_to(&h, src.count, n))
        return 1;
    printf("Resumed: %zu\nBack: %d\n", selected(&h), can_back(&h));
    return 0;
}

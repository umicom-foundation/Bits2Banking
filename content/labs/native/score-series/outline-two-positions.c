/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-two-positions.c
 *
 * PURPOSE:
 *   Preserve both possible locations when identical lesson titles are adjacent.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-insert.h"
#include <stdio.h>

int main(void)
{
    const char *a[] = {"41. The while Loop", "42. The for Loop", "43. Nested loops"};
    const char *b[] = {a[0], a[1], a[1], a[2]};
    struct positions pos = extra_line(a, 3, b, 4);
    if (!pos.first)
        return 1;
    printf("First possible row %zu\nLast possible row %zu\n", pos.first, pos.last);
    return 0;
}

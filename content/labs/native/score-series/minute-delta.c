/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/minute-delta.c
 *
 * PURPOSE:
 *   Use signed minute differences to identify the order of two readings.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "minute-dial.h"
#include <stdio.h>

int main(void)
{
    int a, b;
    if (!read_minute("09:30", &a) || !read_minute("10:15", &b))
        return 1;
    printf("End minus start: %d\n", b - a);
    printf("Start minus end: %d\n", a - b);
    printf("Same minute: %d\n", a - a);
    return 0;
}

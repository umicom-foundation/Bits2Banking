/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/compare-dials.c
 *
 * PURPOSE:
 *   Compare two validated readings on one day, including equality.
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
    printf("First %d  Second %d\n", a, b);
    if (a == b)
        puts("Same minute");
    else if (a < b)
        puts("First is earlier");
    else
        puts("Second is earlier");
    return 0;
}

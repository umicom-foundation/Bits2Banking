/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-time-pair.c
 *
 * PURPOSE:
 *   Split one line at a known separator and convert both times.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "minute-span.h"
#include <stdio.h>

int main(void)
{
    const char row[] = "09:30 10:15";
    struct interval pair;
    if (!read_interval(row, &pair))
        return 1;
    printf("Original %s\n", row);
    printf("Start %d  End %d\n", pair.start, pair.end);
    printf("Elapsed %d\n", forward_minutes(pair));
    return 0;
}

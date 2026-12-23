/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/shift-dial.c
 *
 * PURPOSE:
 *   Add an hour and wrap the displayed time at midnight.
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
    int start;
    if (!read_minute("23:30", &start))
        return 1;
    int total = start + PER_HOUR;
    int next = total % PER_DAY;
    printf("Total %d\n", total);
    printf("Days advanced %d\n", total / PER_DAY);
    printf("Clock %02d:%02d\n", next / PER_HOUR, next % PER_HOUR);
    return 0;
}

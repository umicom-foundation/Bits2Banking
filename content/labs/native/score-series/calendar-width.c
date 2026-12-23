/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/calendar-width.c
 *
 * PURPOSE:
 *   Print each date field with the required minimum width.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(void)
{
    int year = 2024, month = 7, day = 4;
    printf("%d-%d-%d\n", year, month, day);
    printf("%04d-%02d-%02d\n", year, month, day);
    printf("Width two: %02d\n", year);
    return 0;
}

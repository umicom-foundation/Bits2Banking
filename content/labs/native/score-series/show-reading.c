/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/show-reading.c
 *
 * PURPOSE:
 *   Print the two fields of a 24-hour time with leading zeros.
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
    int hour = 9;
    int minute = 5;
    printf("%d:%d\n", hour, minute);
    printf("%02d:%02d\n", hour, minute);
    return 0;
}

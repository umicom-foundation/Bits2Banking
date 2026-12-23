/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/minute-index.c
 *
 * PURPOSE:
 *   Convert a clock reading to the number of minutes since midnight.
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
    int hour = 9, minute = 5;
    int complete = hour * 60;
    printf("Complete hours: %d minutes\n", complete);
    printf("Since midnight: %d minutes\n", complete + minute);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/utc-layout.c
 *
 * PURPOSE:
 *   Print the relative day and time side by side in a report.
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
    printf("%+d %02d:%02d UTC\n", 0, 22, 50);
    printf("%+d %02d:%02d UTC\n", 1, 0, 39);
    return 0;
}

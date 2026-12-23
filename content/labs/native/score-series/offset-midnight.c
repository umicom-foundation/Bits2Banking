/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/offset-midnight.c
 *
 * PURPOSE:
 *   Trace the published December conversion, retaining seconds and the date change.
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
    int minute = 16 * 60 + 39;
    int second = 57;
    int utc = minute - (-8 * 60);
    int day = 24 * 60;
    printf("Before splitting %d\n", utc);
    printf("Day change +%d\n", utc / day);
    /* Both dates here are in December. This is not a month-end rule. */
    printf("1996-12-%02dT%02d:%02d:%02dZ\n",
           19 + utc / day, (utc % day) / 60, utc % 60, second);
    return 0;
}

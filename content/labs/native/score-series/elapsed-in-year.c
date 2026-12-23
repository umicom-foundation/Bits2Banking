/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/elapsed-in-year.c
 *
 * PURPOSE:
 *   Distinguish elapsed days from the inclusive number of calendar dates.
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
    int january_end = 31, february_end = 60;
    int elapsed = february_end - january_end;
    printf("Elapsed: %d\n", elapsed);
    printf("Including both dates: %d\n", elapsed + 1);
    return 0;
}

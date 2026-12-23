/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/offset-sign.c
 *
 * PURPOSE:
 *   Find UTC by subtracting a signed offset from a local reading.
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
    int local = 18 * 60 + 50;
    int offset = -4 * 60;
    int utc = local - offset;
    printf("Local  %d\n", local);
    printf("Offset %d\n", offset);
    printf("UTC    %02d:%02d\n", utc / 60, utc % 60);
    return 0;
}

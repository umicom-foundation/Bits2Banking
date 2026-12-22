/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/minute-scale.c
 *
 * PURPOSE:
 *   Express both readings in minutes from the same starting point.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int minute_number(int hour, int minute)
{
    return hour * 60 + minute;
}

int main(void)
{
    int lobby = minute_number(9, 58);
    int entry = minute_number(10, 3);
    printf("Lobby %d\nEntry %d\n", lobby, entry);
    printf("Difference %d minutes\n", entry - lobby);
    return 0;
}

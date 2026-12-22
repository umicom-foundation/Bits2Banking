/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/camera-label.c
 *
 * PURPOSE:
 *   Print an hour and a minute beside the correct photo number.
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
    int lobby_hour = 9;
    int lobby_minute = 58;
    int entry_hour = 10;
    int entry_minute = 3;

    printf("Photo 44  %02d:%02d\n", lobby_hour, lobby_minute);
    printf("Photo 8   %02d:%02d\n", entry_hour, entry_minute);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/clock-face.c
 *
 * PURPOSE:
 *   Recover the two fields on the camera label from a count of minutes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void label(int total)
{
    if (total < 0 || total >= 1440) {
        puts("Check day");
        return;
    }
    printf("%4d  %02d:%02d\n", total, total / 60, total % 60);
}

int main(void)
{
    label(598);
    label(603);
    label(1439);
    label(1440);
    return 0;
}

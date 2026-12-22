/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/clock-check.c
 *
 * PURPOSE:
 *   Calculate a signed correction for each camera from a shared reading.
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
    int reference = 9 * 60;
    int camera_a = 9 * 60 + 4;
    int camera_b = 8 * 60 + 57;
    int adjust_a = reference - camera_a;
    int adjust_b = reference - camera_b;
    printf("A  %+d minutes\n", adjust_a);
    printf("B  %+d minutes\n", adjust_b);
    printf("Check  %d  %d\n", camera_a + adjust_a, camera_b + adjust_b);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/edges.c
 *
 * PURPOSE:
 *   Diagnose incorrect results at and immediately outside the frame boundaries.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "frame.h"

int check(int width, int expected)
{
    int actual = fits_frame(width);
    if (actual != expected) {
        printf("Width %d expected %d got %d\n", width, expected, actual);
        return 1;
    }
    return 0;
}

int main(void)
{
    /* Keep going after a mismatch so both ends of the range get checked. */
    int failures = check(-1, 0);
    failures += check(0, 0);
    failures += check(1, 1);
    failures += check(901, 1);
    failures += check(1280, 1);
    failures += check(1281, 0);
    printf("Mismatches %d\n", failures);
    return failures != 0;
}

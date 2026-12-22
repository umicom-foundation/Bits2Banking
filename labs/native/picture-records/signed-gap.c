/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/signed-gap.c
 *
 * PURPOSE:
 *   Check the order of a proposed pair without discarding a negative result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "camera-time.h"
#include <stdio.h>

static void gap(const char *left, const char *right)
{
    int a, b;
    if (read_clock(left, &a) != CLOCK_OK ||
        read_clock(right, &b) != CLOCK_OK) {
        puts("Check the labels");
        return;
    }
    int difference = b - a;
    if (difference < 0) printf("%d  Check order\n", difference);
    else if (difference == 0) puts("0  Same minute");
    else printf("+%d  In order\n", difference);
}

int main(void)
{
    gap("10:03", "09:58");
    gap("09:58", "10:03");
    gap("09:58", "09:58");
    return 0;
}

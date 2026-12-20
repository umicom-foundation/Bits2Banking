/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/position.c
 *
 * PURPOSE:
 *   Correct the second width while leaving the first and third entries untouched.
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
    int widths[] = {900, 910, 1280};
    printf("Before %d\n", widths[1]);
    widths[1] = 901;
    printf("After  %d\n", widths[1]);
    printf("List   %d %d %d\n", widths[0], widths[1], widths[2]);
    return 0;
}

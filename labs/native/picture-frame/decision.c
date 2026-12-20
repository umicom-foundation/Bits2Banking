/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/decision.c
 *
 * PURPOSE:
 *   Show the difference between a function answer and a program exit status.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int fits_frame(int width)
{
    return width >= 1 && width <= 1280;
}

int main(void)
{
    int answer = fits_frame(901);
    printf("Fits %d\n", answer);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-caption/margin.c
 *
 * PURPOSE:
 *   Calculate both horizontal margins without losing a spare column.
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
    int frame = 1280;
    int width = 900;

    /* Keep both margins nonnegative before dividing the unused space. */
    if (width < 1 || width > frame) {
        puts("Check the picture width");
        return 1;
    }

    int spare = frame - width;
    int left = spare / 2;
    int right = spare - left;
    printf("Left %d   Right %d\n", left, right);
    return 0;
}

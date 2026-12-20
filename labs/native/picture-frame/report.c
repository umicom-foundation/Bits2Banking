/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/report.c
 *
 * PURPOSE:
 *   Display both margins using a width check defined in another file.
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

int main(void)
{
    int width = 901;
    if (!fits_frame(width)) {
        puts("Check the picture width");
        return 1;
    }

    int spare = 1280 - width;
    int left = spare / 2;
    printf("Left %d   Right %d\n", left, spare - left);
    return 0;
}

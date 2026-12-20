/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/pictures.c
 *
 * PURPOSE:
 *   Print one layout decision per line and report rejected input at exit.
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
#include "reader.h"

int main(void)
{
    int rejected = 0;
    int width = read_width();
    while (width != INPUT_END) {
        if (width == INPUT_ERROR) {
            fputs("Read error\n", stderr);
            return 2;
        }
        if (width == 0) {
            puts("Check the digits");
            rejected = 1;
        } else if (!fits_frame(width)) {
            printf("Width %d exceeds 1280\n", width);
            rejected = 1;
        } else {
            int spare = 1280 - width;
            int left = spare / 2;
            printf("%d   Left %d   Right %d\n", width, left, spare - left);
        }
        width = read_width();
    }
    return rejected;
}

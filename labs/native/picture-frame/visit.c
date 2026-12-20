/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/visit.c
 *
 * PURPOSE:
 *   Print each saved width with a picture number starting at one.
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
    int widths[] = {900, 901, 1280};
    size_t count = sizeof widths / sizeof widths[0];
    for (size_t i = 0; i < count; ++i) {
        printf("Picture %zu   Width %d\n", i + 1, widths[i]);
    }
    return 0;
}

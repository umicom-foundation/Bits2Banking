/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/find.c
 *
 * PURPOSE:
 *   Report the first unsuitable width without indexing past the end.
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
    int widths[] = {900, 901, 1281, 1400};
    size_t count = sizeof widths / sizeof widths[0];
    size_t i = 0;
    while (i < count && fits_frame(widths[i])) {
        ++i;
    }
    if (i == count) {
        puts("All pictures fit");
    } else {
        printf("Check picture %zu   Width %d\n", i + 1, widths[i]);
    }
    return 0;
}

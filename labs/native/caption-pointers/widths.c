/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/widths.c
 *
 * PURPOSE:
 *   Pass an array to a function with the number of elements it may read.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void show(const int *width, size_t count)
{
    for (size_t i = 0; i < count; ++i) {
        printf("Picture %zu: %d px\n", i + 1, width[i]);
    }
}

int main(void)
{
    int widths[] = {900, 901, 1280};
    size_t count = sizeof widths / sizeof widths[0];

    show(widths, count);
    return 0;
}

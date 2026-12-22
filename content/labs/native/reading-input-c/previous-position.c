/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/previous-position.c
 *
 * PURPOSE:
 *   Use the normal page width to recover the previous start without subtracting from zero.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int previous(size_t *start, size_t width)
{
    if (width == 0 || *start < width) {
        return 0;
    }
    *start -= width;
    return 1;
}

int main(void)
{
    size_t start = 4;
    printf("Here: %zu\n", start);
    while (previous(&start, 2)) {
        printf("Back to: %zu\n", start);
    }
    printf("Still at: %zu\n", start);
    return 0;
}

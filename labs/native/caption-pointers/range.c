/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/range.c
 *
 * PURPOSE:
 *   Use an end pointer to stop a walk before an invalid read.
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
    const int *end = widths + count;

    for (const int *p = widths; p != end; ++p) {
        printf("%d px\n", *p);
    }
    puts("End of list");
    return 0;
}

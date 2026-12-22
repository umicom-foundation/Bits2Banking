/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/stride.c
 *
 * PURPOSE:
 *   Connect pointer addition to the next element of the same array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stddef.h>
#include <stdio.h>

int main(void)
{
    int widths[] = {900, 901, 1280};
    int *first = &widths[0];
    int *second = first + 1;
    ptrdiff_t steps = second - first;

    printf("First %d, second %d\n", *first, *second);
    printf("Steps: %td\n", steps);
    printf("Bytes per element: %zu\n", sizeof *first);
    return 0;
}

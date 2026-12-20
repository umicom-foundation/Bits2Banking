/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/count.c
 *
 * PURPOSE:
 *   Derive the element count from the storage occupied by the local width array.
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
    printf("Whole list %zu bytes\n", sizeof widths);
    printf("One width %zu bytes\n", sizeof widths[0]);
    printf("Pictures %zu\n", count);
    return 0;
}

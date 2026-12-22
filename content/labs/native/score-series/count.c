/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/count.c
 *
 * PURPOSE:
 *   Measure an array in bytes and derive its element count in its declaring scope.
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
    int scores[] = {72, 73, 33};
    size_t count = sizeof scores / sizeof scores[0];
    printf("Array bytes: %zu\n", sizeof scores);
    printf("One element: %zu\n", sizeof scores[0]);
    printf("Elements: %zu\n", count);
    return 0;
}

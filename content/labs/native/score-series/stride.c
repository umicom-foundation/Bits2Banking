/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/stride.c
 *
 * PURPOSE:
 *   Compare a step measured in array elements with the size in bytes.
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
    int *p = scores;
    int *next = p + 1;
    printf("Values: %d %d\n", *p, *next);
    printf("Steps: %td\n", next - p);
    printf("Element bytes: %zu\n", sizeof *p);
    return 0;
}

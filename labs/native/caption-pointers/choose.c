/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/choose.c
 *
 * PURPOSE:
 *   Pass the address of a pointer to change the caller’s selection.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void choose(int **slot, int *target)
{
    *slot = target;
}

int main(void)
{
    int first = 5;
    int second = 8;
    int *selected = &first;

    printf("Before: %d\n", *selected);
    choose(&selected, &second);
    printf("After:  %d\n", *selected);
    printf("IDs: %d %d\n", first, second);
    return 0;
}

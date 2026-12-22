/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/follow.c
 *
 * PURPOSE:
 *   Read and change a selected bay number through a pointer.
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
    int bay = 2;
    int *selected = &bay;

    printf("Before: Bay %d\n", *selected);
    *selected = 3;
    printf("After:  Bay %d\n", bay);
    return 0;
}

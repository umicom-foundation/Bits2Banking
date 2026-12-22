/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/proof.c
 *
 * PURPOSE:
 *   Distinguish an independent number from two pointers to the same number.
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
    int next = 8;
    int original = bay;
    int *desk = &bay;
    int *proof = desk;

    *desk = 3;
    printf("Original %d, desk %d, proof %d\n", original, *desk, *proof);
    desk = &next;
    *desk = 9;
    printf("Original %d, desk %d, proof %d\n", original, *desk, *proof);
    return 0;
}

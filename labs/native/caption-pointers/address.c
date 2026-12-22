/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/address.c
 *
 * PURPOSE:
 *   Separate the number in a variable from the address of that variable.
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

    printf("Bay %d\n", bay);
    printf("Address of bay: %p\n", (void *)&bay);
    return 0;
}

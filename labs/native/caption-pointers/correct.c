/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/correct.c
 *
 * PURPOSE:
 *   Pass a number and then its address to a function and compare the results.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void try_copy(int number)
{
    number = 3;
    printf("Inside: %d\n", number);
}

static void correct(int *number)
{
    *number = 3;
}

int main(void)
{
    int bay = 2;

    try_copy(bay);
    printf("After try_copy: %d\n", bay);
    correct(&bay);
    printf("After correct:  %d\n", bay);
    return 0;
}

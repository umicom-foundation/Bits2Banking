/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-name.c
 *
 * PURPOSE:
 *   Connect a C declaration with a change in formatted terminal output.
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
    char name[] = "Sara";
    int desk = 2;

    printf("Welcome, %s!\n", name);
    printf("Badge for %s. Desk %d.\n", name, desk);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-if.c
 *
 * PURPOSE:
 *   Demonstrate an optional instruction and a shared next step.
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
    int badges = 3;
    if (badges < 4) {
        puts("Bring another pack of badges.");
    }
    printf("Blank badges left: %d\n", badges);
    return 0;
}

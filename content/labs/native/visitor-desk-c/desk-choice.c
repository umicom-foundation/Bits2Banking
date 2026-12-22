/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-choice.c
 *
 * PURPOSE:
 *   Use mutually exclusive branches to prevent issuing a badge when none remain.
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
    int badges = 1;
    if (badges > 0) {
        badges = badges - 1;
        puts("Badge issued.");
    } else {
        puts("Please refill the tray.");
    }
    printf("Blank badges left: %d\n", badges);
    return 0;
}

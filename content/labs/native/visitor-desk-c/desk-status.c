/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-status.c
 *
 * PURPOSE:
 *   Order tests so an empty tray takes priority over a low supply.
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
    int badges = 0;
    if (badges < 0) {
        puts("Check the count.");
    } else if (badges == 0) {
        puts("Refill before printing.");
    } else if (badges < 4) {
        puts("Order another pack.");
    } else {
        puts("Ready to print.");
    }
    return 0;
}

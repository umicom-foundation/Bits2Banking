/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-menu.c
 *
 * PURPOSE:
 *   Route a single character to a matching case and provide an explicit fallback.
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
    puts("P Print   Q Queue   X Exit");
    int key = getchar();
    switch (key) {
    case 'P':
        puts("Print selected.");
        break;
    case 'Q':
        puts("Queue selected.");
        break;
    case 'X':
        puts("Leaving the menu.");
        break;
    case EOF:
        puts("Input ended.");
        return 1;
    default:
        puts("Use P, Q or X.");
        return 1;
    }
    return 0;
}

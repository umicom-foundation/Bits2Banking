/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-letter.c
 *
 * PURPOSE:
 *   Connect one keystroke with a stored input character and a displayed reply.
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
    puts("Enter the desk letter.");
    int letter = getchar();
    if (letter == EOF) {
        puts("No letter received.");
        return 1;
    }
    printf("You chose desk %c.\n", letter);
    return 0;
}

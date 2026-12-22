/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/row-ticket.c
 *
 * PURPOSE:
 *   Trace the difference between a displayed result number, its position in C and the original ticket.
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
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *names[] = {"Islam Ali", "Sara", "Alina Noor", "Ali Hassan"};
    const char *names[] = {"Input Arg", "Sara", "ArgIn Node", "Arg Length"};
    const size_t tickets[] = {1, 3, 4};
    const size_t row = 2;

    if (row == 0 || row > sizeof tickets / sizeof tickets[0]) {
        puts("Choose a row in the results.");
        return 1;
    }
    size_t ticket = tickets[row - 1];
    if (ticket == 0 || ticket > sizeof names / sizeof names[0]) {
        puts("Check the original ticket.");
        return 1;
    }
    printf("Result %zu\n", row);
    printf("Ticket %zu\n", ticket);
    printf("Name: %s\n", names[ticket - 1]);
    return 0;
}

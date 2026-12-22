/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-while.c
 *
 * PURPOSE:
 *   Tie the loop condition to a decreasing number of outstanding jobs.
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
    int waiting = 3;
    while (waiting > 0) {
        printf("Waiting before print: %d\n", waiting);
        waiting = waiting - 1;
    }
    puts("Queue empty.");
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-queue.c
 *
 * PURPOSE:
 *   Demonstrate a first-in first-out queue and the difference between a front index and a remaining count.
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
    const int requests[] = {42, 17, 31};
    size_t count = sizeof requests / sizeof requests[0];
    size_t front = 0;

    while (front < count) {
        int next = requests[front];
        ++front;
        printf("Call %d. Waiting: %zu\n", next, count - front);
    }
    return 0;
}

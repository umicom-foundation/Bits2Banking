/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/first_in.c
 *
 * PURPOSE:
 *   Remove the oldest value from a queue.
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
    int queue[] = {1, 2, 3};
    size_t head = 0, end = 3;
    while (head < end) {
        printf("%d\n", queue[head]);
        ++head;
    }
    return 0;
}

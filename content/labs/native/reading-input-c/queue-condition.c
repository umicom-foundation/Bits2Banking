/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/queue-condition.c
 *
 * PURPOSE:
 *   Stop at one visitor number with a conditional breakpoint.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void show_order(int visitor, int requested)
{
    printf("Visitor %d needs %d\n", visitor, requested);
}

int main(void)
{
    const int quantities[] = {1, 3, 3, 2};
    for (int i = 0; i < 4; ++i) {
        show_order(41 + i, quantities[i]);
    }
    return 0;
}

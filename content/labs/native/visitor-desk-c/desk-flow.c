/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-flow.c
 *
 * PURPOSE:
 *   Compare a tangled branch trace with a structured function and the same visible results.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static const char *message(int stock)
{
    if (stock <= 0) {
        return "Refill now.";
    }
    if (stock < 4) {
        return "Order a pack.";
    }
    return "Ready.";
}

int main(void)
{
    const int trays[] = {0, 1, 4};
    for (size_t i = 0; i < sizeof trays / sizeof trays[0]; ++i) {
        printf("%d: %s\n", trays[i], message(trays[i]));
    }
    return 0;
}

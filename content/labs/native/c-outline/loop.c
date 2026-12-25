/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/loop.c
 *
 * PURPOSE:
 *   Compare generated loop instructions with and without a register hint.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

unsigned sum(const unsigned *values, size_t count)
{
    unsigned total = 0;
    for (register size_t i = 0; i < count; ++i)
        total += values[i];
    return total;
}

int main(void)
{
    unsigned values[] = {2, 1, 3};
    printf("Total: %u\n", sum(values, 3));
    return 0;
}

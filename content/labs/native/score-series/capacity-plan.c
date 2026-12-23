/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/capacity-plan.c
 *
 * PURPOSE:
 *   Plan room for another result without requesting storage.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

static size_t plan(size_t capacity, size_t needed)
{
    if (needed > 99 || capacity > 99)
        return 0;
    if (capacity >= needed)
        return capacity;
    size_t next = capacity ? capacity : 1;
    while (next < needed)
        next = next > 99 / 2 ? 99 : next * 2;
    return next;
}

int main(void)
{
    printf("From 3, need 4: %zu\n", plan(3, 4));
    printf("From 4, need 5: %zu\n", plan(4, 5));
    printf("From 8, need 6: %zu\n", plan(8, 6));
    printf("From 64, need 65: %zu\n", plan(64, 65));
    return 0;
}

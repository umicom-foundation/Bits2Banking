/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/reserve-results.c
 *
 * PURPOSE:
 *   Inspect an empty list after a successful reservation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "result-list.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!reserve(&list, 5))
        return 1;
    printf("Used: %zu  Capacity: %zu\n", list.count, list.capacity);
    release(&list);
    printf("After release: %zu, %zu\n", list.count, list.capacity);
    return 0;
}

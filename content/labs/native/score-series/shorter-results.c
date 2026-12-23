/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/shorter-results.c
 *
 * PURPOSE:
 *   Leave the last element outside the active range while retaining the allocation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "sample-list.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 5))
        return 1;
    if (list.count)
        --list.count;
    printf("Count: %zu  Capacity: %zu\n", list.count, list.capacity);
    for (size_t i = 0; i < list.count; ++i)
        printf("%d,%d\n", list.rows[i].position, list.rows[i].score);
    release(&list);
    return 0;
}

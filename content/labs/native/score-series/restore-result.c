/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/restore-result.c
 *
 * PURPOSE:
 *   Restore a removed value at its saved index and compare the entire list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "sample-list.h"
#include "list-remove.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 5))
        return 1;
    struct result expected[5], removed;
    for (size_t i = 0; i < 5; ++i)
        expected[i] = list.rows[i];
    size_t at = 2;
    int same = take_out(&list, at, &removed) &&
               insert(&list, at, removed) == ADDED && list.count == 5;
    for (size_t i = 0; same && i < 5; ++i)
        if (expected[i].position != list.rows[i].position ||
            expected[i].score != list.rows[i].score)
            same = 0;
    printf("Restored in order: %d\n", same);
    release(&list);
    return !same;
}

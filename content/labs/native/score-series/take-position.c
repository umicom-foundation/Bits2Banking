/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/take-position.c
 *
 * PURPOSE:
 *   Search for a position before removing its current row.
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
    size_t index = locate(&list, 1);
    struct result removed;
    int ok = take_out(&list, index, &removed);
    if (ok)
        printf("Removed position %d at index %zu\n", removed.position, index);
    printf("Count: %zu\n", list.count);
    release(&list);
    return !ok;
}

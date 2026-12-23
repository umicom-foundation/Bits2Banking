/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/reuse-element.c
 *
 * PURPOSE:
 *   Show how a new record can reuse space without another allocation.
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
    if (!sample(&list, 4))
        return 1;
    size_t capacity = list.capacity;
    struct result removed;
    int ok = take_out(&list, 1, &removed) &&
             insert(&list, list.count, (struct result){5, 0}) == ADDED;
    printf("Used: %zu  Capacity: %zu\n", list.count, list.capacity);
    printf("Same capacity: %d\n", capacity == list.capacity);
    release(&list);
    return !ok;
}

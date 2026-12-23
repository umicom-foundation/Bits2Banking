/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/append-result.c
 *
 * PURPOSE:
 *   Add a zero score to four occupied elements and report the new capacity.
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
    if (!sample(&list, 4))
        return 1;
    printf("Before: %zu of %zu\n", list.count, list.capacity);
    enum outcome status = insert(&list, list.count, (struct result){5, 0});
    if (status == ADDED)
        printf("After: %zu of %zu\n", list.count, list.capacity);
    release(&list);
    return status != ADDED;
}

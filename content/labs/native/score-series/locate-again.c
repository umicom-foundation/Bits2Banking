/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/locate-again.c
 *
 * PURPOSE:
 *   Find a selected position again after a resize and a shift.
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
    int position = 1;
    printf("Earlier index: %zu\n", locate(&list, position));
    int ok = insert(&list, 1, (struct result){5, 0}) == ADDED;
    size_t index = locate(&list, position);
    if (ok && index < list.count)
        printf("New index: %zu  Score: %d\n", index, list.rows[index].score);
    else
        ok = 0;
    release(&list);
    return !ok;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-refusal.c
 *
 * PURPOSE:
 *   Compare the storage and every field after a refused capacity request.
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
    struct result before[4];
    for (size_t i = 0; i < 4; ++i)
        before[i] = list.rows[i];
    size_t capacity = list.capacity;
    int same = !reserve(&list, 100) &&
               list.count == 4 && list.capacity == capacity;
    for (size_t i = 0; same && i < 4; ++i)
        if (before[i].position != list.rows[i].position ||
            before[i].score != list.rows[i].score)
            same = 0;
    printf("Unchanged: %d\n", same);
    release(&list);
    return !same;
}

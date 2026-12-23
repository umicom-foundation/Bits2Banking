/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/close-result-gap.c
 *
 * PURPOSE:
 *   Move the remaining rows left after taking out the middle element.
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
    struct result removed;
    int ok = take_out(&list, 2, &removed);
    if (ok) {
        printf("Removed: %d,%d\n", removed.position, removed.score);
        for (size_t i = 0; i < list.count; ++i)
            printf("%d,%d\n", list.rows[i].position, list.rows[i].score);
    }
    release(&list);
    return !ok;
}

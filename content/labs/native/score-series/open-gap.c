/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/open-gap.c
 *
 * PURPOSE:
 *   Insert a score between two existing records without losing the following rows.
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
    enum outcome status = insert(&list, 1, (struct result){5, 0});
    if (status == ADDED)
        for (size_t i = 0; i < list.count; ++i)
            printf("%d,%d\n", list.rows[i].position, list.rows[i].score);
    release(&list);
    return status != ADDED;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/independent-results.c
 *
 * PURPOSE:
 *   Change a score in a second allocation and inspect the original.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "sample-list.h"
#include "list-copy.h"
#include <stdio.h>

int main(void)
{
    struct list original = {0}, draft = {0};
    if (!sample(&original, 5))
        return 1;
    if (!duplicate_list(&original, &draft)) {
        release(&original);
        return 1;
    }
    draft.rows[0].score = 72;
    printf("First scores: %d and %d\n", original.rows[0].score, draft.rows[0].score);
    int ok = original.rows[0].score == 33;
    release(&draft);
    release(&original);
    return !ok;
}

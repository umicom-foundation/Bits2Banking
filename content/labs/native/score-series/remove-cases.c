/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/remove-cases.c
 *
 * PURPOSE:
 *   Check removal at every index and rejection at the end and in an empty list.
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
    struct list empty = {0};
    struct result removed;
    int failures = take_out(&empty, 0, &removed);
    for (size_t at = 0; at <= 5; ++at) {
        struct list list = {0};
        if (!sample(&list, 5))
            return 2;
        struct result before[5];
        for (size_t i = 0; i < 5; ++i)
            before[i] = list.rows[i];
        int ok = take_out(&list, at, &removed);
        int right = ok == (at < 5) && list.count == (at < 5 ? 4u : 5u);
        if (ok && at < 5)
            right = right && removed.position == before[at].position &&
                    removed.score == before[at].score;
        for (size_t i = 0; right && i < list.count; ++i) {
            size_t j = i < at ? i : i + 1;
            if (list.rows[i].position != before[j].position ||
                list.rows[i].score != before[j].score)
                right = 0;
        }
        failures += !right;
        release(&list);
    }
    printf("Seven cases, failures: %d\n", failures);
    return failures != 0;
}

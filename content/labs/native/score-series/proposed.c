/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/proposed.c
 *
 * PURPOSE:
 *   Replace a table only when every required field has passed its check.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "results.h"

static int replace_all(struct table *saved, const char *lines[POSITIONS])
{
    struct table next = {0};
    for (int i = 0; i < POSITIONS; ++i) {
        struct result row;
        if (!accept(lines[i], &row) || !append(&next, row))
            return 0;
    }
    *saved = next;
    return 1;
}

int main(void)
{
    struct table saved = {3, {{1, 72}, {2, 73}, {3, 33}}};
    const char *lines[] = {"1: 100", "2: 73", "3: 101"};
    int ok = replace_all(&saved, lines);
    printf("Accepted: %d  First: %d\n", ok, saved.rows[0].score);
    lines[2] = "3: 33";
    ok = replace_all(&saved, lines);
    printf("Accepted: %d  First: %d\n", ok, saved.rows[0].score);
    return 0;
}

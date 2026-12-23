/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/retain-time-pair.c
 *
 * PURPOSE:
 *   Confirm that a bad end time leaves both stored values unchanged.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "minute-span.h"
#include <stdio.h>

int main(void)
{
    struct interval saved;
    if (!read_interval("09:30 10:15", &saved))
        return 1;
    struct interval before = saved;
    int accepted = read_interval("23:30 00:60", &saved);
    printf("Accepted %d\n", accepted);
    printf("Kept %d %d\n", saved.start, saved.end);
    printf("Elapsed %d\n", forward_minutes(saved));
    return accepted || saved.start != before.start || saved.end != before.end;
}

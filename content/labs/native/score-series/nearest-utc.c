/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/nearest-utc.c
 *
 * PURPOSE:
 *   Keep every tied result when looking for the nearest UTC minute.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "utc-minute.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const char *input[] = {"16:39-08:00", "18:50-04:00", "22:50+00:00"};
    int target = 22 * 60 + 50;
    int distance[3];
    for (size_t i = 0; i < 3; ++i) {
        struct utc_time t;
        if (!read_offset_time(input[i], &t))
            return 1;
        distance[i] = abs(utc_position(t) - target);
    }
    int best = distance[0];
    for (size_t i = 1; i < 3; ++i)
        if (distance[i] < best)
            best = distance[i];
    printf("Distance %d\n", best);
    for (size_t i = 0; i < 3; ++i)
        if (distance[i] == best)
            puts(input[i]);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/closest-print.c
 *
 * PURPOSE:
 *   Find the shortest distance and report both sides of an equal choice.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "shoot.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const char *labels[] = {"A 10:10", "B 09:56", "A 10:05"};
    enum { COUNT = sizeof labels / sizeof labels[0] };
    int distance[COUNT];
    int target = 10 * 60;
    for (size_t i = 0; i < COUNT; ++i) {
        struct Shot shot;
        const char *problem = read_shot(labels[i], &shot);
        if (problem) {
            puts(problem);
            return 1;
        }
        distance[i] = abs(shot.corrected - target);
    }
    int best = distance[0];
    for (size_t i = 1; i < COUNT; ++i)
        if (distance[i] < best) best = distance[i];

    printf("Distance in minutes %d\n", best);
    for (size_t i = 0; i < COUNT; ++i)
        if (distance[i] == best) puts(labels[i]);
    return 0;
}

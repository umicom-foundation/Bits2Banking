/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/print-count.c
 *
 * PURPOSE:
 *   Count how often a destination is called separately from the copies requested.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct Counts {
    int jobs;
    int badges;
};

static void record(struct Counts *counts, int copies)
{
    ++counts->jobs;
    counts->badges += copies;
}

int main(void)
{
    struct Counts desk = {0};
    record(&desk, 3);
    printf("Jobs: %d\n", desk.jobs);
    printf("Badges: %d\n", desk.badges);
    if (desk.jobs != 1 || desk.badges != 3) {
        puts("FAIL: unexpected submission");
        return 1;
    }
    puts("PASS: one job for three badges");
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/aggregate.c
 *
 * PURPOSE:
 *   Keep a total and count together.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct total { int sum; unsigned count; };

static void add(struct total *t, int value)
{
    t->sum += value;
    ++t->count;
}

int main(void)
{
    struct total scores = {0, 0};
    add(&scores, 72);
    add(&scores, 73);
    printf("%d %u\n", scores.sum, scores.count);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/accumulate.c
 *
 * PURPOSE:
 *   Give a callback a caller-owned total and count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct summary {
    int total;
    int count;
};

void add(int score, struct summary *s)
{
    s->total += score;
    ++s->count;
}

void visit(const int *scores, size_t count,
           void (*action)(int, struct summary *), struct summary *s)
{
    for (size_t i = 0; i < count; ++i)
        action(scores[i], s);
}

int main(void)
{
    int scores[] = {72, 73, 33};
    struct summary result = {0, 0};
    visit(scores, sizeof scores / sizeof scores[0], add, &result);
    if (result.count > 0)
        printf("Mean: %.2f\n", (double)result.total / result.count);
    return 0;
}

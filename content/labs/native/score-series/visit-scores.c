/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/visit-scores.c
 *
 * PURPOSE:
 *   Pass a callback to the loop that visits each score.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

void visit(const int *scores, size_t count, void (*show)(int))
{
    for (size_t i = 0; i < count; ++i)
        show(scores[i]);
}

void print_score(int score)
{
    printf("Score: %d\n", score);
}

int main(void)
{
    int scores[] = {72, 73, 33};
    visit(scores, sizeof scores / sizeof scores[0], print_score);
    return 0;
}

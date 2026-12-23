/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-types/score_index.c
 *
 * PURPOSE:
 *   Use named positions to select a score and keep the count outside the valid indices.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

typedef int Score;
enum score_index { FIRST, SECOND, THIRD, SCORE_COUNT };

int main(void)
{
    const Score scores[SCORE_COUNT] = {72, 73, 33};
    enum score_index selected = SECOND;

    printf("Indices = %d, %d, %d\n", FIRST, SECOND, THIRD);
    printf("Count = %d\n", SCORE_COUNT);
    if (selected == FIRST || selected == SECOND || selected == THIRD) {
        printf("Selected = %d\n", scores[selected]);
    } else {
        puts("No score at that position");
    }
    return 0;
}

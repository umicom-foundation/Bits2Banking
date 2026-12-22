/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/edges.c
 *
 * PURPOSE:
 *   Check the same inputs and expectations against a C or Assembly implementation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "score.h"

int check(int score, int expected)
{
    int actual = valid_score(score);
    printf("%d: expected %d, got %d\n", score, expected, actual);
    return actual != expected;
}

int main(void)
{
    int failures = 0;
    failures += check(-1, 0);
    failures += check(0, 1);
    failures += check(72, 1);
    failures += check(100, 1);
    failures += check(101, 0);
    printf("Failures: %d\n", failures);
    return failures != 0;
}

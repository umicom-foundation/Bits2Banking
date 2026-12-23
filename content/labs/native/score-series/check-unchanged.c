/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-unchanged.c
 *
 * PURPOSE:
 *   Test the decision on three zero counts and return a failure status on disagreement.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-diff.h"
#include <stdio.h>

int main(void)
{
    struct changes d = {0, 0, 0};
    int expected = 1;
    int actual = same_content(d);
    printf("Expected %d  Actual %d\n", expected, actual);
    return actual != expected;
}

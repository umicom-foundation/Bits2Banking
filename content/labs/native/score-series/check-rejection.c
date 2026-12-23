/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-rejection.c
 *
 * PURPOSE:
 *   Separate the comparison result from the result of the check.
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
    struct changes d = {.missing = 1};
    int expected = 0;
    int actual = same_content(d);
    printf("Same content %d\n", actual);
    puts(actual == expected ? "Pass" : "Fail");
    return actual != expected;
}

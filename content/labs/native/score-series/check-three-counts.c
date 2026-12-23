/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-three-counts.c
 *
 * PURPOSE:
 *   Check each count in isolation and then check a combined difference.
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
    struct test { struct changes counts; int expected; };
    const struct test tests[] = {
        {{0, 0, 0}, 1}, {{1, 0, 0}, 0}, {{0, 1, 0}, 0},
        {{0, 0, 1}, 0}, {{1, 1, 1}, 0}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        int actual = same_content(tests[i].counts);
        if (actual != tests[i].expected) {
            printf("Case %zu expected %d got %d\n", i + 1, tests[i].expected, actual);
            ++failures;
        }
    }
    printf("Failures %d\n", failures);
    return failures != 0;
}

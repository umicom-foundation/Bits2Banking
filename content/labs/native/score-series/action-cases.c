/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/action-cases.c
 *
 * PURPOSE:
 *   Check every relation among the three score readings.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "resolve-score.h"
#include <stdio.h>

struct example {
    int base, current, incoming;
    enum action expected;
};

int main(void)
{
    const struct example cases[] = {
        {72, 72, 72, AGREE},
        {72, 33, 33, AGREE},
        {72, 73, 72, KEEP},
        {72, 72, 33, TAKE},
        {72, 73, 33, CHECK}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        struct example c = cases[i];
        if (decide(c.base, c.current, c.incoming) != c.expected) {
            printf("Check case %zu\n", i + 1);
            ++failures;
        }
    }
    printf("Failures: %d\n", failures);
    return failures != 0;
}

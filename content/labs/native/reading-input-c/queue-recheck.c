/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/queue-recheck.c
 *
 * PURPOSE:
 *   Repeat a failing addition with equal and unequal quantities to expose a misleading pass.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int combine(int ready, int extra)
{
    /* Keep the original expression for comparison. Each group must
       contribute once, even when the groups have different sizes. */
#if 0
    return extra + extra;
#endif
    return ready + extra;
}

int main(void)
{
    const int cases[][3] = {{2, 2, 4}, {2, 3, 5}, {3, 2, 5}};
    int failures = 0;

    for (int i = 0; i < 3; ++i) {
        int got = combine(cases[i][0], cases[i][1]);
        int expected = cases[i][2];
        printf("%d + %d gives %d, expected %d\n",
               cases[i][0], cases[i][1], got, expected);
        if (got != expected) {
            ++failures;
        }
    }
    printf("Failures: %d\n", failures);
    return failures != 0;
}

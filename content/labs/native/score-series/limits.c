/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/limits.c
 *
 * PURPOSE:
 *   Check the expected result and the stored value on both sides of each limit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "results.h"

int main(void)
{
    struct test { const char *text; int wanted; };
    const struct test cases[] = {
        {"1: 0", 0}, {"1: 100", 100}, {"1: 101", -1},
        {"1: -1", -1}, {"1: ", -1}, {"1: 0000", -1},
        {"0: 72", -1}, {"3: 33", 33}, {"4: 33", -1}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        struct result row = {2, 73};
        int ok = accept(cases[i].text, &row);
        int expected = cases[i].wanted;
        int pass = expected < 0
            ? (!ok && row.position == 2 && row.score == 73)
            : (ok && row.score == expected &&
               row.position == cases[i].text[0] - '0');
        if (!pass) {
            printf("Check [%s]\n", cases[i].text);
            ++failures;
        }
    }
    printf("Failures: %d\n", failures);
    return failures != 0;
}

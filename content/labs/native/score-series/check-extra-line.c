/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-extra-line.c
 *
 * PURPOSE:
 *   Check first, middle, last, repeated, empty and impossible single insertions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-insert.h"
#include <stdio.h>

int main(void)
{
    const char *a = "41. The while Loop", *b = "42. The for Loop", *c = "43. Nested loops";
    const char *shorter[] = {a, c};
    const struct {
        const char *name;
        size_t count;
        const char *rows[3];
        size_t first, last;
    } tests[] = {
        {"First", 2, {b, a, c}, 1, 1},
        {"Middle", 2, {a, b, c}, 2, 2},
        {"Last", 2, {a, c, b}, 3, 3},
        {"Repeat", 2, {a, a, c}, 1, 2},
        {"Empty", 0, {a}, 1, 1},
        {"No match", 2, {c, b, a}, 0, 0}
    };
    int failures = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i) {
        struct positions p = extra_line(shorter, tests[i].count, tests[i].rows,
                                       tests[i].count + 1);
        int ok = p.first == tests[i].first && p.last == tests[i].last;
        printf("%s  %s\n", tests[i].name, ok ? "pass" : "FAIL");
        failures += !ok;
    }
    printf("Failures %d\n", failures);
    return failures != 0;
}

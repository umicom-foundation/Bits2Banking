/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/search-checks.c
 *
 * PURPOSE:
 *   Check position, length and the absence of stale results with a repeatable table of questions.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "match.h"

int main(void)
{
    const struct {
        const char *name;
        const char *query;
        int found;
        size_t start;
        size_t length;
    } cases[] = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         {"Islam Ali", "ali", 1, 6, 3},
        {"Input Arg", "arg", 1, 6, 3},
//         {"Islam Ali", "Islam Ali!", 0, 0, 0},
        {"Input Arg", "Input Arg!", 0, 0, 0},
        {"Sara", "SARA", 1, 0, 4},
        {"Sara", "", 0, 0, 0},
        {"Sara", "A", 1, 1, 1},
        {"Sara", " \t", 0, 0, 0},
//         {"Salma Ali", "alm", 1, 1, 3},
        {"Scale Arg", "cal", 1, 1, 3},
//         {"Salma Ali", "ami", 0, 0, 0},
        {"Scale Arg", "cap", 0, 0, 0},
        {"", "a", 0, 0, 0}
    };
    struct Match hit = {99, 99};
    size_t count = sizeof cases / sizeof cases[0];
    for (size_t i = 0; i < count; ++i) {
        int found = find_part(cases[i].name, cases[i].query, &hit);
        if (found != cases[i].found || hit.start != cases[i].start ||
            hit.length != cases[i].length) {
            printf("Check row %zu: got %d, %zu, %zu\n",
                   i + 1, found, hit.start, hit.length);
            return 1;
        }
    }
    printf("%zu search results agree.\n", count);
    return 0;
}

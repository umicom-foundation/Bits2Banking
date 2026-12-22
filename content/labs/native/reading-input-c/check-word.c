/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-word.c
 *
 * PURPOSE:
 *   Exercise the word search with punctuation, tabs, repeated spaces and a later occurrence.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "words.h"

int main(void)
{
    const struct {
        const char *name;
        const char *query;
        int found;
        size_t offset;
    } cases[] = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         {"Ali-Reza", "Ali", 0, 0},
        {"Arg-List", "Arg", 0, 0},
//         {"Ali-Reza", "ali-reza", 1, 0},
        {"Arg-List", "arg-list", 1, 0},
//         {"D'Ali", "Ali", 0, 0},
        {"D'Arg", "Arg", 0, 0},
//         {"Alina  Ali", "ali", 1, 7},
        {"ArgIn  Arg", "arg", 1, 7},
//         {"  Sara\tAli ", "ALI", 1, 7},
        {"  Sara\tArg ", "ARG", 1, 7},
//         {"Ali Ali", "Ali", 1, 0},
        {"Arg Arg", "Arg", 1, 0},
//         {"   ", "Ali", 0, 0},
        {"   ", "Arg", 0, 0},
//         {"Islam Ali", "Islam Ali", 0, 0},
        {"Input Arg", "Input Arg", 0, 0},
        {"Sara", "", 0, 0},
        {"Sara", "Sara ", 0, 0}
    };
    size_t count = sizeof cases / sizeof cases[0];
    size_t at = 99;
    for (size_t i = 0; i < count; ++i) {
        int ok = find_word(cases[i].name, cases[i].query, IGNORE_CASE, &at);
        if (ok != cases[i].found || at != cases[i].offset) {
            printf("Check row %zu: found %d, offset %zu\n", i + 1, ok, at);
            return 1;
        }
    }
    printf("%zu word checks agree.\n", count);
    return 0;
}

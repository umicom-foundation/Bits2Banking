/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/field-cases.c
 *
 * PURPOSE:
 *   Combine text, starting state and both predictions in one readable case table.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "copies.h"

struct Case {
    const char *name;
    const char *text;
    int before;
    int accepted;
    int after;
};

int main(void)
{
    const struct Case cases[] = {
        {"single digit", "5", 2, 1, 5},
        {"leading zero", "05", 2, 1, 5},
        {"trailing space", "5 ", 4, 0, 4},
        {"empty", "", 3, 0, 3},
        {"zero", "0", 1, 0, 1},
        {"over limit", "6", 2, 0, 2},
        {"letter", "3x", 4, 0, 4},
        {"plus sign", "+3", 5, 0, 5}
    };
    size_t count = sizeof cases / sizeof cases[0];
    int errors = 0;
    for (size_t i = 0; i < count; ++i) {
        int value = cases[i].before;
        int ok = parse_copies(cases[i].text, &value);
        if (ok != cases[i].accepted || value != cases[i].after) {
            printf("FAIL: %s\n", cases[i].name);
            printf("Expected %d and %d, got %d and %d\n",
                   cases[i].accepted, cases[i].after, ok, value);
            ++errors;
        }
    }
    printf("Fields checked: %zu\n", count);
    printf("Failures: %d\n", errors);
    return errors != 0;
}

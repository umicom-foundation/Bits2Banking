/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/decision-cases.c
 *
 * PURPOSE:
 *   Give each set of inputs a name and its own expected answer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "check-labels.h"
#include <stdio.h>

struct Case {
    const char *name;
    struct Differences input;
    int expected;
};

int main(void)
{
    const struct Case cases[] = {
        {"clean",   {0, 0, 0}, 1},
        {"missing", {1, 0, 0}, 0},
        {"extra",   {0, 1, 0}, 0},
        {"wording", {0, 0, 1}, 0}
    };
    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        int actual = labels_agree(cases[i].input);
        if (actual == cases[i].expected) {
            printf("PASS  %s\n", cases[i].name);
        } else {
            printf("FAIL  %s  Expected %d  Received %d\n",
                   cases[i].name, cases[i].expected, actual);
            failed = 1;
        }
    }
    return failed;
}

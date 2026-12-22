/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/number.c
 *
 * PURPOSE:
 *   Accumulate at most three decimal digits before validating a single score.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "score.h"

int main(void)
{
    int value = 0;
    int digits = 0;
    int ch;
    while ((ch = getchar()) != EOF && ch != '\n') {
        if (ch < '0' || ch > '9' || digits == 3) {
            puts("Expected one to three digits");
            return 1;
        }
        value = value * 10 + (ch - '0');
        ++digits;
        printf("So far: %d\n", value);
    }
    if (ferror(stdin)) {
        fputs("Input error\n", stderr);
        return 1;
    }
    if (digits == 0 || !valid_score(value)) {
        puts("Expected a score from 0 to 100");
        return 1;
    }
    printf("Score: %d\n", value);
    return 0;
}

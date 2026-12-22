/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/review.c
 *
 * PURPOSE:
 *   Report rejected positions for three input lines and withhold the mean of an incomplete set.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include "reader.h"

struct result {
    int position;
    int score;
};

int main(void)
{
    struct result rows[3];
    for (int i = 0; i < 3; ++i) {
        int value = read_score();
        if (value == SCORE_END) {
            puts("Need three lines");
            return 1;
        }
        if (value == SCORE_ERROR) {
            fputs("Input error\n", stderr);
            return 2;
        }
        rows[i].position = i + 1;
        rows[i].score = value;
    }

    int total = 0;
    int rejected = 0;
    for (int i = 0; i < 3; ++i) {
        if (rows[i].score == SCORE_INVALID) {
            printf("Check line %d\n", rows[i].position);
            ++rejected;
        } else {
            total += rows[i].score;
        }
    }
    if (rejected != 0) {
        printf("Rejected: %d\n", rejected);
        return 1;
    }
    printf("Mean: %.2f\n", total / 3.0);
    return 0;
}

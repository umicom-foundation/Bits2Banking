/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/row-cases.c
 *
 * PURPOSE:
 *   Compare all nine legal moves with independent expected positions and scores.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "move-result.h"
#include <stdio.h>

int main(void)
{
    const int order[9][3] = {
        {1,2,3}, {2,1,3}, {2,3,1},
        {2,1,3}, {1,2,3}, {1,3,2},
        {3,1,2}, {1,3,2}, {1,2,3}
    };
    const int score[] = {72, 73, 33};
    int failures = 0;
    for (int from = 1; from <= 3; ++from) {
        for (int to = 1; to <= 3; ++to) {
            struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
            int k = (from - 1) * 3 + to - 1;
            int ok = move_row(&t, from, to) && t.count == 3;
            for (int i = 0; i < 3; ++i) {
                int key = order[k][i];
                if (t.rows[i].position != key || t.rows[i].score != score[key - 1])
                    ok = 0;
            }
            if (!ok) {
                printf("Check %d to %d\n", from, to);
                ++failures;
            }
        }
    }
    printf("Failures: %d\n", failures);
    return failures != 0;
}

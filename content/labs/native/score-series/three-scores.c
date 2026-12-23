/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/three-scores.c
 *
 * PURPOSE:
 *   Look up the same position in three tables before comparing scores.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "csvfile.h"

int main(void)
{
    const char *names[] = {"ties.csv", "reordered.csv", "scores.csv"};
    for (int i = 0; i < 3; ++i) {
        struct table t;
        int status = load_csv(names[i], &t);
        if (status)
            return status;
        int j = index_of(&t, 3);
        if (j < 0)
            return 1;
        printf("%s row %d: %d\n", names[i], j + 1, t.rows[j].score);
    }
    return 0;
}

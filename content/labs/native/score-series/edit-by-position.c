/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/edit-by-position.c
 *
 * PURPOSE:
 *   Find the original position in a reordered array before assigning a score.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct result {
    int position;
    int score;
};

static int replace(struct result rows[], int count,
                   int position, int score)
{
    if (score < 0 || score > 100)
        return 0;
    for (int i = 0; i < count; ++i) {
        if (rows[i].position == position) {
            rows[i].score = score;
            return 1;
        }
    }
    return 0;
}

int main(void)
{
    struct result rows[] = {{3, 72}, {1, 72}, {2, 73}};
    int changed = replace(rows, 3, 3, 33);
    for (int i = 0; i < 3; ++i)
        printf("%d: %d\n", rows[i].position, rows[i].score);
    return !changed;
}

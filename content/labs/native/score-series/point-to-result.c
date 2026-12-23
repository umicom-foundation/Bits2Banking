/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/point-to-result.c
 *
 * PURPOSE:
 *   Compare access through a pointer with an independent structure copy.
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

int main(void)
{
    struct result current = {3, 72};
    struct result before = current;
    struct result *alias = &current;
    alias->score = 33;

    printf("Before %d\n", before.score);
    printf("Current %d\n", current.score);
    printf("Through pointer %d\n", alias->score);
    return before.score != 72 || current.score != 33;
}

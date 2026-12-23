/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-before-edit.c
 *
 * PURPOSE:
 *   Compare the score with its earlier value before applying a proposed edit.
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

static int apply(struct result *current, struct result before, int next)
{
    if (current->position != before.position ||
        current->score != before.score || next < 0 || next > 100)
        return 0;
    current->score = next;
    return 1;
}

int main(void)
{
    struct result current = {3, 72};
    struct result before = current;
    current.score = 73;
    int accepted = apply(&current, before, 33);
    printf("Accepted: %d\nCurrent: %d\n", accepted, current.score);
    return accepted || current.score != 73;
}

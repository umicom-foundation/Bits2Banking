/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/compare-result.c
 *
 * PURPOSE:
 *   Compare the position and score separately before treating an edit as a change.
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

static int same(struct result a, struct result b)
{
    return a.position == b.position && a.score == b.score;
}

int main(void)
{
    struct result current = {3, 72};
    struct result draft = current;
    printf("Copy: %d\n", same(current, draft));
    draft.position = 1;
    printf("Other position: %d\n", same(current, draft));
    draft = current;
    draft.score = 33;
    printf("Other score: %d\n", same(current, draft));
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/copy-result.c
 *
 * PURPOSE:
 *   Preview a score in a separate structure and check the original value.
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
    struct result draft = current;
    draft.score = 33;
    printf("Current %d: %d\n", current.position, current.score);
    printf("Draft   %d: %d\n", draft.position, draft.score);
    return current.score != 72 || draft.score != 33;
}

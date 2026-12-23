/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/replay-jumps.c
 *
 * PURPOSE:
 *   Trace the number of backward moves after replaying five requests.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-choice.h"
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct choices plan;
    size_t bad;
    if (read_choices("review-order.txt", 13, &plan, &bad))
        return 2;
    struct history h = {0};
    for (size_t i = 0; i < plan.count; ++i)
        jump_to(&h, 13, plan.line[i]);
    size_t moves = 0;
    printf("Current: %zu\n", selected(&h));
    while (go_back(&h)) {
        ++moves;
        printf("Back: %zu\n", selected(&h));
    }
    printf("Moves: %zu\n", moves);
    return 0;
}

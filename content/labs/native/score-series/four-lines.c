/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/four-lines.c
 *
 * PURPOSE:
 *   Show which source line leaves a four-entry history on the fifth jump.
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
    struct history h = {0};
    struct choices plan;
    size_t bad;
    if (read_choices("review-order.txt", 13, &plan, &bad))
        return 2;
    for (size_t i = 0; i < plan.count; ++i)
        jump_to(&h, 13, plan.line[i]);
    for (size_t i = 0; i < h.count; ++i)
        printf("Index %zu: %zu\n", i, h.lines[i]);
    return 0;
}

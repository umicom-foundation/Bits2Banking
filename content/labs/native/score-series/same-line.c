/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/same-line.c
 *
 * PURPOSE:
 *   Ignore immediate repeats while retaining a later return to the same line.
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
    if (read_choices("repeat-lines.txt", 13, &plan, &bad))
        return 2;
    for (size_t i = 0; i < plan.count; ++i) {
        jump_to(&h, 13, plan.line[i]);
        printf("Line %zu, kept %zu\n", selected(&h), h.count);
    }
    jump_to(&h, 13, 10);
    printf("Return to 10, kept %zu\n", h.count);
    return 0;
}

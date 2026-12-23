/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/back-to-input.c
 *
 * PURPOSE:
 *   Store a selected source line in the existing jump history.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "jump-list.h"
#include "label-matches.h"
#include <stdio.h>

int main(void)
{
    struct history h = {0};
    struct table t = {{{"input", 7}, {"output", 11}}, 2};
    struct hits menu = search_labels(&t, "put", INSIDE);
    const struct label *pick = choice(&menu, 2);
    if (!pick || !jump_to(&h, 13, 7) || !jump_to(&h, 13, pick->line))
        return 1;
    printf("Selected: %zu\n", selected(&h));
    if (!go_back(&h))
        return 1;
    printf("Back: %zu\n", selected(&h));
    if (!go_next(&h))
        return 1;
    printf("Forward: %zu\n", selected(&h));
    return 0;
}

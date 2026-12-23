/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/select-current.c
 *
 * PURPOSE:
 *   Capture the current line after moving back from the most recent request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "source-mark.h"
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct listing src;
    struct history h = {0};
    struct mark saved;
    if (!read_listing("average-before.txt", &src))
        return 2;
    if (!jump_to(&h, src.count, 10) || !jump_to(&h, src.count, 11) ||
        !go_back(&h) || !capture(&src, "average.c", selected(&h), &saved))
        return 1;
    printf("Current: %zu\nSaved:%s\n", selected(&h), saved.text);
    return 0;
}

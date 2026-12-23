/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/type-jump.c
 *
 * PURPOSE:
 *   Translate a decimal input line into a checked destination before moving.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "listing.h"
#include "line-choice.h"
#include "jump-list.h"

int main(void)
{
    struct listing src;
    if (!read_listing("average-before.txt", &src))
        return 2;
    struct history h = {0};
    if (!jump_to(&h, src.count, 7))
        return 1;
    char input[32];
    size_t n;
    puts("Jump from 7 to which line?");
    enum line_state state = read_line(stdin, input, sizeof input);
    if (state == LINE_ERROR)
        return 2;
    int ok = state == LINE_OK && line_number(input, src.count, &n) &&
             jump_to(&h, src.count, n);
    printf("Accepted: %d\nCurrent: %zu\n", ok, selected(&h));
    puts(line_at(&src, selected(&h)));
    return !ok;
}

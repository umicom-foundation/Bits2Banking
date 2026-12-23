/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/line-browser.c
 *
 * PURPOSE:
 *   Navigate the average source in a terminal with line numbers, Back and Forward.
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
#include <string.h>

int main(void)
{
    struct listing src;
    if (!read_listing("average-before.txt", &src))
        return 2;
    struct history h = {0};
    char input[32];
    puts("Line, b, f or q");
    for (;;) {
        enum line_state state = read_line(stdin, input, sizeof input);
        if (state == LINE_END)
            return 0;
        if (state == LINE_ERROR)
            return 2;
        if (state != LINE_OK) {
            puts("Invalid input");
            continue;
        }
        if (!strcmp(input, "q"))
            return 0;
        size_t n;
        int ok;
        if (!strcmp(input, "b"))
            ok = go_back(&h);
        else if (!strcmp(input, "f"))
            ok = go_next(&h);
        else
            ok = line_number(input, src.count, &n) && jump_to(&h, src.count, n);
        if (!ok) {
            puts("No move");
            continue;
        }
        n = selected(&h);
        printf("%zu:%s\n", n, line_at(&src, n));
    }
}

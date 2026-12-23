/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/named-browser.c
 *
 * PURPOSE:
 *   Read line numbers, save a name at the cursor and reopen it in a terminal session.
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
#include "line-names.h"
#include <string.h>

static int request(const char *s, struct table *t, struct history *h, size_t last)
{
    if (!strcmp(s, ":b"))
        return go_back(h);
    if (!strcmp(s, ":f"))
        return go_next(h);
    if (s[0] == '+')
        return append_name(t, s + 1, selected(h), last);
    size_t n;
    if (line_number(s, last, &n))
        return jump_to(h, last, n);
    size_t i = locate(t, s);
    return i != t->count && jump_to(h, last, t->rows[i].line);
}

int main(void)
{
    struct listing src;
    struct history h = {0};
    struct table t = {0};
    if (!read_listing("average-before.txt", &src))
        return 2;
    char input[32];
    puts("Line, +name, name, :b, :f or :q");
    for (;;) {
        enum line_state state = read_line(stdin, input, sizeof input);
        if (state == LINE_END)
            return 0;
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_OK && !strcmp(input, ":q"))
            return 0;
        if (state != LINE_OK || !request(input, &t, &h, src.count)) {
            puts("Request refused");
            continue;
        }
        size_t n = selected(&h);
        printf("%zu:%s\n", n, line_at(&src, n));
    }
}

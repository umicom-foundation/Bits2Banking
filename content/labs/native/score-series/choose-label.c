/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/choose-label.c
 *
 * PURPOSE:
 *   Print the available spellings and retry an unknown request in the same run.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-names.h"
#include "bounded.h"

int main(void)
{
    struct table t = {0};
    if (!append_name(&t, "sum", 9, 13) || !append_name(&t, "average", 10, 13))
        return 2;
    for (size_t i = 0; i < t.count; ++i)
        puts(t.rows[i].name);
    for (;;) {
        char text[NAME_BYTES];
        puts("Name?");
        enum line_state state = read_line(stdin, text, sizeof text);
        if (state == LINE_END)
            return 1;
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_OK) {
            size_t i = locate(&t, text);
            if (i != t.count) {
                printf("Line %zu\n", t.rows[i].line);
                return 0;
            }
        }
        puts("Unknown name");
    }
}

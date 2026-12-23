/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/retry-io.c
 *
 * PURPOSE:
 *   Repeat a search after a rejected line and stop on a match or end of input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "io-names.h"
#include "bounded.h"

int main(void)
{
    char text[NAME_SIZE], key[NAME_SIZE];
    for (;;) {
        puts("Name, or Enter to finish");
        enum line_state state = read_line(stdin, text, sizeof text);
        if (state == LINE_END || (state == LINE_OK && !*text))
            return 0;
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_BAD || !fold_name(text, key, sizeof key)) {
            puts("Invalid line");
            continue;
        }
        if (show_names(key, EXACT))
            return 0;
        puts("No match");
    }
}

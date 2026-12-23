/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-line-number.c
 *
 * PURPOSE:
 *   Read a whole line number from the terminal and show the selected source.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "listing.h"
#include "line-choice.h"
#include "bounded.h"

int main(void)
{
    struct listing src;
    if (!read_listing("average-before.txt", &src))
        return 2;
    char text[32];
    size_t number;
    puts("Line number?");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !line_number(text, src.count, &number)) {
        puts("Invalid line");
        return 1;
    }
    printf("%zu:%s\n", number, line_at(&src, number));
    return 0;
}

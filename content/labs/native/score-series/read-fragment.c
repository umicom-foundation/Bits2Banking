/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-fragment.c
 *
 * PURPOSE:
 *   Keep an overlong request out of the next search.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"

int main(void)
{
    char text[5];
    for (;;) {
        enum line_state state = read_line(stdin, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_BAD) {
            puts("Rejected line");
            continue;
        }
        printf("Received [%s]\n", text);
    }
    return 0;
}

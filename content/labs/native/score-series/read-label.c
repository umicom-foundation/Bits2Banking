/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-label.c
 *
 * PURPOSE:
 *   Read one whole label at a time and allow another attempt after invalid input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "line-names.h"

int main(void)
{
    char input[NAME_BYTES];
    puts("Type a name");
    for (;;) {
        enum line_state state = read_line(stdin, input, sizeof input);
        if (state == LINE_ERROR)
            return 2;
        if (state == LINE_END)
            return 1;
        if (state == LINE_OK && valid_name(input)) {
            printf("Accepted [%s]\n", input);
            return 0;
        }
        puts("Try again");
    }
}

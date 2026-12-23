/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-io.c
 *
 * PURPOSE:
 *   Read one search term while distinguishing an empty line from end of input.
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
    puts("Type a function name");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_END) {
        puts("End of input");
        return 0;
    }
    if (state != LINE_OK)
        return 2;
    if (!fold_name(text, key, sizeof key)) {
        puts("Empty name");
        return 1;
    }
    printf("Matches: %zu\n", show_names(key, EXACT));
    return 0;
}

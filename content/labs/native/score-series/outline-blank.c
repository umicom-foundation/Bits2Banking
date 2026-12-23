/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-blank.c
 *
 * PURPOSE:
 *   Show the difference between reading a blank line and finding no next line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include <string.h>

int main(void)
{
    FILE *in = fopen("loop-gap.txt", "rb");
    if (!in)
        return 2;
    char text[64];
    size_t n = 0;
    enum line_state state;
    while ((state = read_line(in, text, sizeof text)) == LINE_OK) {
        ++n;
        if (!strlen(text))
            printf("Blank line %zu\n", n);
    }
    if (fclose(in) || state != LINE_END)
        return 2;
    printf("End after %zu lines\n", n);
    return 0;
}

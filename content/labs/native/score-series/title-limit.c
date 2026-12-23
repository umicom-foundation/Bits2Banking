/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-limit.c
 *
 * PURPOSE:
 *   Identify which complete numbered titles fit a 64-byte array.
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
    FILE *in = fopen("wide-reference.txt", "rb");
    if (!in)
        return 2;
    char text[64];
    size_t number = 0;
    for (;;) {
        enum line_state state = read_line(in, text, sizeof text);
        if (state == LINE_END)
            break;
        if (state == LINE_ERROR) {
            fclose(in);
            return 2;
        }
        ++number;
        if (state == LINE_OK)
            printf("Line %zu fits %zu bytes\n", number, strlen(text));
        else
            printf("Line %zu rejected\n", number);
    }
    return fclose(in) ? 2 : 0;
}

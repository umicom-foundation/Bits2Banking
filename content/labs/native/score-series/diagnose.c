/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/diagnose.c
 *
 * PURPOSE:
 *   Report the physical line number even when validation fails.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "results.h"

int main(void)
{
    FILE *in = fopen("invalid.txt", "rb");
    if (!in) {
        perror("invalid.txt");
        return 2;
    }
    char text[7];
    size_t number = 0;
    int rejected = 0;
    enum line_state state;
    while ((state = read_line(in, text, sizeof text)) > LINE_END) {
        struct result row;
        ++number;
        if (state != LINE_OK || !accept(text, &row)) {
            printf("Check line %zu\n", number);
            rejected = 1;
        }
    }
    if (fclose(in) != 0 || state == LINE_ERROR)
        return 2;
    return rejected;
}

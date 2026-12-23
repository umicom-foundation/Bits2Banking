/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/type-result.c
 *
 * PURPOSE:
 *   Read a whole line containing a position, a space and a score.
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
    char line[32];
    struct result row;
    puts("Type position: score");
    enum line_state state = read_line(stdin, line, sizeof line);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !accept(line, &row)) {
        puts("Invalid row");
        return 1;
    }
    printf("Position %d, score %d\n", row.position, row.score);
    return 0;
}

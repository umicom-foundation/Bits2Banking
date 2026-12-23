/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/confirm-word.c
 *
 * PURPOSE:
 *   Require the full decision word before changing a score.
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
    char line[16];
    int score = 72;
    puts("Change 72 to 33? Type APPLY or CANCEL");
    enum line_state state = read_line(stdin, line, sizeof line);
    if (state == LINE_ERROR)
        return 2;
    if (state == LINE_OK && strcmp(line, "APPLY") == 0)
        score = 33;
    else if (state != LINE_OK || strcmp(line, "CANCEL") != 0) {
        puts("Decision not recognised");
        return 1;
    }
    printf("Score: %d\n", score);
    return 0;
}

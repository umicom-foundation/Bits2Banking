/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/header-order.c
 *
 * PURPOSE:
 *   Check the expected CSV column names and their order before reading values.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *lines[] = {"position,score", "score,position", "position, score"};
    for (int i = 0; i < 3; ++i) {
        int same = strcmp(lines[i], "position,score") == 0;
        printf("[%s] %s\n", lines[i], same ? "Read rows" : "Check header");
    }
    return 0;
}

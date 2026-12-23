/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/resume-line.c
 *
 * PURPOSE:
 *   Reject an invalid or oversized row and start the next read at a line boundary.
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
    FILE *in = fopen("recovery.txt", "rb");
    if (!in) {
        perror("recovery.txt");
        return 2;
    }
    char line[7];
    enum line_state state;
    while ((state = read_line(in, line, sizeof line)) > LINE_END)
        puts(state == LINE_OK ? line : "Rejected line");
    int failed = state == LINE_ERROR;
    return fclose(in) != 0 || failed ? 2 : 0;
}

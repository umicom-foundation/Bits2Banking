/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/csvfile.c
 *
 * PURPOSE:
 *   Commit complete CSV tables only after a checked read and close.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "csvfile.h"
#include <string.h>

int load_csv(const char *path, struct table *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    char text[32];
    int bad = read_line(in, text, sizeof text) != LINE_OK ||
              strcmp(text, "position,score") != 0;
    struct table candidate = {0};
    enum line_state state;
    while ((state = read_line(in, text, sizeof text)) > LINE_END) {
        struct result row;
        if (state != LINE_OK || !csv_result(text, &row) ||
            !append(&candidate, row))
            bad = 1;
    }
    if (ferror(in) || state == LINE_ERROR)
        bad = 2;
    if (fclose(in) != 0)
        return 2;
    if (bad)
        return bad;
    if (candidate.count != POSITIONS)
        return 1;
    *out = candidate;
    return 0;
}

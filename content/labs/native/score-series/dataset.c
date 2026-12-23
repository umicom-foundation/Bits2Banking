/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/dataset.c
 *
 * PURPOSE:
 *   Keep candidate rows private until the input ends and the file closes successfully.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "dataset.h"
#include "bounded.h"

int load_scores(const char *path, struct table *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct table candidate = {0};
    enum line_state state;
    char text[7];
    int bad = 0;
    while ((state = read_line(in, text, sizeof text)) > LINE_END) {
        struct result row;
        if (state != LINE_OK || !accept(text, &row) ||
            !append(&candidate, row))
            bad = 1;
    }
    if (fclose(in) != 0 || state == LINE_ERROR)
        return 2;
    if (bad || candidate.count != POSITIONS)
        return 1;
    *out = candidate;
    return 0;
}

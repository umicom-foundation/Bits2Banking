/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/amend.c
 *
 * PURPOSE:
 *   Keep a partial request or a missing position from changing the current table.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "amend.h"
#include "bounded.h"

int read_changes(const char *path, struct table *out)
{
    FILE *in = fopen(path, "rb");
    if (!in)
        return 2;
    struct table draft = {0};
    char line[32];
    int bad = 0;
    enum line_state state;
    while ((state = read_line(in, line, sizeof line)) > LINE_END) {
        struct result row;
        if (state != LINE_OK || !accept(line, &row) || !append(&draft, row))
            bad = 1;
    }
    if (fclose(in) != 0 || state == LINE_ERROR)
        return 2;
    if (bad || !draft.count)
        return 1;
    *out = draft;
    return 0;
}

int revise(struct table *current, const struct table *changes)
{
    /* Use the same validated, unique positions as the input reader.
       A later lookup may fail after earlier entries have been found. */
    struct table draft = *current;
    for (int i = 0; i < changes->count; ++i) {
        struct result row = changes->rows[i];
        int j = index_of(&draft, row.position);
        if (j < 0 || row.score < 0 || row.score > 100)
            return 0;
        draft.rows[j].score = row.score;
    }
    *current = draft;
    return 1;
}

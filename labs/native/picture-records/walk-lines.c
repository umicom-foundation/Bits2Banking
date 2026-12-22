/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/walk-lines.c
 *
 * PURPOSE:
 *   Load a bounded proof without presenting a truncated list as complete.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "walk-lines.h"

int read_walk(const char *name, struct Walk *out)
{
    FILE *file = fopen(name, "rb");
    if (!file) {
        perror(name);
        return 0;
    }
    struct Walk walk = {0};
    int ok = 1;
    for (;;) {
        struct Row next;
        enum RowResult result = read_row(file, &next);
        if (result == ROW_END) break;
        if (result != ROW_OK || walk.count == WALK_LIMIT) {
            const char *why = result == ROW_ERROR ? "Read error" :
                              result == ROW_INVALID ? "Check line format" :
                              "More than 32 lines";
            fprintf(stderr, "%s  Line %zu  %s\n", name, walk.count + 1, why);
            ok = 0;
            break;
        }
        walk.rows[walk.count++] = next;
    }
    if (fclose(file)) {
        fprintf(stderr, "%s  Close error\n", name);
        ok = 0;
    }
    if (ok) *out = walk;
    return ok;
}

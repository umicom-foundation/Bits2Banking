/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/score-output.c
 *
 * PURPOSE:
 *   Keep the earlier file intact and report a failed write or readback.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "score-output.h"
#include "csvfile.h"

int same_order(const struct table *a, const struct table *b)
{
    if (a->count != b->count)
        return 0;
    for (int i = 0; i < a->count; ++i)
        if (a->rows[i].position != b->rows[i].position ||
            a->rows[i].score != b->rows[i].score)
            return 0;
    return 1;
}

int save_checked(const struct table *t, const char *path)
{
    /* Exclusive creation avoids replacing an earlier exercise.
       Leave any incomplete output for inspection on failure. */
    FILE *out = fopen(path, "wbx");
    if (!out)
        return 2;
    int ok = write_csv(t, out);
    if (fclose(out) != 0 || !ok)
        return 2;
    struct table saved;
    int status = load_csv(path, &saved);
    if (status)
        return status;
    return same_order(t, &saved) ? 0 : 1;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-export.c
 *
 * PURPOSE:
 *   Preserve the supplied order and refuse to overwrite a course extract.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-export.h"
#include <stdio.h>

/* The caller supplies a list already checked by the course reader. */
int export_topics(const char *path, const struct topics *list)
{
    FILE *out = fopen(path, "wx");
    if (!out)
        return 2;
    int status = 0;
    for (size_t i = 0; i < list->count; ++i) {
        const struct topic *t = &list->rows[i];
        if (fprintf(out, "%d. %s\n", t->number, t->title) < 0) {
            status = 2;
            break;
        }
    }
    return fclose(out) ? 2 : status;
}

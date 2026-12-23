/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/source-mark.h
 *
 * PURPOSE:
 *   Keep a logical source label with an independent copy of the selected statement.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_SOURCE_MARK_H
#define BTB_SOURCE_MARK_H
#include "listing.h"

struct mark {
    char file[LINE_BYTES];
    char text[LINE_BYTES];
};

int capture(const struct listing *src, const char *file, size_t number,
            struct mark *out);
int resolve_mark(const struct listing *src, const char *file,
                 const struct mark *mark, size_t *number);
#endif

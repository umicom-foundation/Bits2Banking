/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/walk-lines.h
 *
 * PURPOSE:
 *   Keep short proof lines in order for forward and backward comparison.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_WALK_LINES_H
#define BTB_WALK_LINES_H

#include "row.h"

enum { WALK_LIMIT = 32 };
struct Walk {
    struct Row rows[WALK_LIMIT];
    size_t count;
};

/* Returns zero on failure. Only a complete, successfully closed
   file is assigned to the caller's list. */
int read_walk(const char *name, struct Walk *out);

#endif

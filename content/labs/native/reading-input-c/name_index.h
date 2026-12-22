/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/name_index.h
 *
 * PURPOSE:
 *   Declare an ordered list of request positions and a range for all matching names.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_NAME_INDEX_H
#define VISITOR_NAME_INDEX_H

#include "desk.h"

struct NameIndex {
    size_t positions[DESK_LIMIT];
    size_t count;
};

struct Range {
    size_t first;
    size_t end;
};

/* The desk owns every name. Rebuild the index after editing or
   replacing the desk. Use the same desk for lookup and display. */
void index_names(const struct Desk *desk, struct NameIndex *index);
struct Range equal_names(const struct Desk *desk,
                         const struct NameIndex *index, const char *name);
#endif

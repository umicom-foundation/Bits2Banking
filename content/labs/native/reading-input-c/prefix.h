/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/prefix.h
 *
 * PURPOSE:
 *   Declare an exact-case prefix lookup on the ordered positions of a visitor desk.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_PREFIX_H
#define VISITOR_PREFIX_H

#include "name_index.h"

/* Use the index for this desk. Empty input yields an empty range.
   The end is the first position beyond the matching group. */
struct Range prefix_range(const struct Desk *desk, const struct NameIndex *index,
                          const char *text);

#endif

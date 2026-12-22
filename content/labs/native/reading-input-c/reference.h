/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reference.h
 *
 * PURPOSE:
 *   Keep a printed reference beside the request when its file position changes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_REFERENCE_H
#define VISITOR_REFERENCE_H

#include "desk.h"

enum { REFERENCE_SIZE = 7 };
struct Entry {
    char reference[REFERENCE_SIZE];
    struct Request order;
};

struct Register {
    struct Entry entries[DESK_LIMIT];
    size_t used;
};

enum Lookup { UNIQUE_ENTRY, NO_ENTRY, REPEATED_ENTRY, BAD_REFERENCE, INVALID_REGISTER };

/* References in a register occupy seven bytes. A search string must
   be terminated. Return a row only for an unambiguous exact match. */
int valid_reference(const char *text);
int distinct_references(const struct Register *list);
enum Lookup locate_entry(const struct Register *list, const char *reference,
                         size_t *row);

#endif

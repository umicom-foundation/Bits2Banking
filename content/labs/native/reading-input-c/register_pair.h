/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/register_pair.h
 *
 * PURPOSE:
 *   Give a before and after list separate storage and distinguish five kinds of field comparison.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_REGISTER_PAIR_H
#define VISITOR_REGISTER_PAIR_H

#include "register_file.h"

struct Pair {
    struct Register before;
    struct Register after;
};

enum Comparison {
    SAME_ORDER, DIFFERENT_NAME, DIFFERENT_COUNT, BOTH_FIELDS,
    NO_COUNTERPART, CANNOT_COMPARE
};

/* A failed load leaves both lists alone. The examples use two
   different files and a fresh destination in each program. */
int open_pair(const char *old_path, const char *new_path, struct Pair *pair);

/* Use with orders from checked registers. Write the new position
   only if exactly one entry has the original reference. */
enum Comparison compare_entry(const struct Entry *original,
                              const struct Register *after, size_t *position);

#endif

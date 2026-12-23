/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-insert.h
 *
 * PURPOSE:
 *   Report the inclusive range of removable positions in a longer course extract.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_OUTLINE_INSERT_H
#define BTB_OUTLINE_INSERT_H
#include <stddef.h>

struct positions { size_t first, last; };

/* Both lists contain valid strings. Zero positions mean no one-line solution. */
struct positions extra_line(const char *const *shorter, size_t count,
                            const char *const *longer, size_t total);
#endif

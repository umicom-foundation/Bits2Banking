/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/name-range.h
 *
 * PURPOSE:
 *   Find the beginning and end of an equal-name group in an ordered index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_NAME_RANGE_H
#define BTB_NAME_RANGE_H
#include "call-index.h"

size_t first_at_least(const struct call *index, size_t count, const char *name);
size_t first_after(const struct call *index, size_t count, const char *name);
#endif

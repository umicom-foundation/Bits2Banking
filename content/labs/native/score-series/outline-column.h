/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-column.h
 *
 * PURPOSE:
 *   Describe a one-based byte column in two plain text lines.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_OUTLINE_COLUMN_H
#define BTB_OUTLINE_COLUMN_H
#include <stddef.h>

/* Zero denotes equal strings. Both arguments must be terminated. */
size_t changed_column(const char *left, const char *right);
#endif

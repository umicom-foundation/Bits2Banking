/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/bounded.h
 *
 * PURPOSE:
 *   Describe a complete line, a rejected line, end of input and a read error.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef SCORE_BOUNDED_H
#define SCORE_BOUNDED_H

#include <stdio.h>

enum line_state { LINE_ERROR = -1, LINE_END, LINE_OK, LINE_BAD };

/* Supply a writable buffer with room for a terminator. Only LINE_OK
   makes its contents usable. The caller owns and closes the stream. */
enum line_state read_line(FILE *in, char *out, size_t capacity);

#endif

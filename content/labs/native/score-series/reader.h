/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/reader.h
 *
 * PURPOSE:
 *   Name every possible outcome of reading a single score from standard input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef READER_H
#define READER_H

enum { SCORE_END = -1, SCORE_INVALID = -2, SCORE_ERROR = -3 };

int read_score(void);

#endif

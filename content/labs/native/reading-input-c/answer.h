/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/answer.h
 *
 * PURPOSE:
 *   Declare the outcomes of a complete line read and the destination buffer contract.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_ANSWER_H
#define VISITOR_ANSWER_H

#include <stdio.h>

enum Answer {
    COMPLETE, END_OF_INPUT, UNFINISHED, TOO_LONG, ZERO_BYTE, IO_FAILURE
};

/* Pass an open input stream and a writable array of at least one byte.
   Only COMPLETE supplies text. Other outcomes leave an empty string. */
enum Answer read_answer(FILE *in, char *out, size_t capacity);

#endif

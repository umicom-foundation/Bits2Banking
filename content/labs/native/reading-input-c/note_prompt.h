/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/note_prompt.h
 *
 * PURPOSE:
 *   Separate cancellation, invalid text and stream failure from a completed answer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_NOTE_PROMPT_H
#define VISITOR_NOTE_PROMPT_H

#include <stdio.h>
#include "quantity_note.h"

enum Reply { REPLY_VALUE, REPLY_CANCEL, REPLY_RETRY, REPLY_ERROR };

/* Each function borrows the stream and consumes one reply.
   Only REPLY_VALUE writes the output value. */
enum Reply request_number(FILE *input, char key[REFERENCE_SIZE]);
enum Reply request_quantity(FILE *input, int *quantity);
enum Reply confirm_again(FILE *input);

#endif

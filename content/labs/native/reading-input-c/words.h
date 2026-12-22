/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/words.h
 *
 * PURPOSE:
 *   Declare the complete-word search contract and its two letter comparison choices.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_WORDS_H
#define VISITOR_WORDS_H

#include <stddef.h>

enum LetterRule { SAME_CASE, IGNORE_CASE };

/* Use terminated strings and writable offset storage. Only one
   nonempty word is a valid query. Offsets count bytes from zero. */
int one_word(const char *text);
int find_word(const char *name, const char *query,
              enum LetterRule rule, size_t *offset);

#endif

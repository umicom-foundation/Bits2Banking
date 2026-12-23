/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/message-words.h
 *
 * PURPOSE:
 *   Declare two bounded words and the operations for searching one message.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_MESSAGE_WORDS_H
#define BTB_MESSAGE_WORDS_H
enum { WORD_SPACE = 8 };
struct request { char first[WORD_SPACE], second[WORD_SPACE]; };

/* Accept two distinct English words. The caller retains the input. */
int read_words(const char *text, struct request *out);
int contains_both(const char *message, const struct request *q);
#endif

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/c-words.h
 *
 * PURPOSE:
 *   Expose the keyword lists from the C99 and C11 drafts for exact comparisons.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_C_WORDS_H
#define BTB_C_WORDS_H
#include <stddef.h>

enum { WORDS_99 = 37, WORDS_11 = 44, ADDITIONS = WORDS_11 - WORDS_99 };
extern const char *const c99[WORDS_99];
extern const char *const c11[WORDS_11];
int ordered(const char *const *words, size_t count);
size_t word_index(const char *const *words, size_t count, const char *key);
#endif

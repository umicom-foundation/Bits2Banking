/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/additions.h
 *
 * PURPOSE:
 *   Represent a checked selection of C11 additions by indexes into the C11 table.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_ADDITIONS_H
#define BTB_ADDITIONS_H
#include "c-words.h"

struct selection {
    size_t index[ADDITIONS];
    size_t count;
};

enum problem { READY, BAD_WORD, REPEATED, INCOMPLETE, FILE_ERROR };
struct report {
    enum problem problem;
    size_t line;
    size_t earlier;
};

struct report load_words(const char *path, struct selection *out);
#endif

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/word-lines.h
 *
 * PURPOSE:
 *   Associate each keyword occurrence with the line in the average listing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_WORD_LINES_H
#define BTB_WORD_LINES_H
#include <stdio.h>

struct use { const char *word; int line; };
enum { USES = 6 };
extern const struct use occurrences[USES];
void sort_uses(struct use *out);
int print_lines(FILE *out);
#endif

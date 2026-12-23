/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/line-choice.h
 *
 * PURPOSE:
 *   Declare a complete decimal line request and a checked list of requests.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_LINE_CHOICE_H
#define BTB_LINE_CHOICE_H
#include <stddef.h>

enum { CHOICES = 8 };
struct choices { size_t line[CHOICES], count; };

int line_number(const char *s, size_t limit, size_t *out);
int read_choices(const char *path, size_t limit, struct choices *out,
                 size_t *bad);
#endif

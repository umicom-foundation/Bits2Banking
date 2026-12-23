/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/course-duo.h
 *
 * PURPOSE:
 *   Offer both complete strings to the caller until the next comparison step.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_COURSE_DUO_H
#define BTB_COURSE_DUO_H
#include "course-line.h"

struct course_duo {
    struct course_line first, second;
    enum course_read a, b;
};

/* Initialise the pair with {0}. Stop scanning on a negative result.
   A positive result can include one extra line from either input. */
int read_duo(FILE *left, FILE *right, struct course_duo *pair);
void free_duo(struct course_duo *pair);
#endif

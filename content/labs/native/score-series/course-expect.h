/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/course-expect.h
 *
 * PURPOSE:
 *   Specify the observable properties of a single successful line read.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_COURSE_EXPECT_H
#define BTB_COURSE_EXPECT_H
#include <stddef.h>

/* Return zero for agreement, one for a failed expectation, two for trouble. */
int expect_single(const char *data, size_t count, const char *text, int ended);
#endif

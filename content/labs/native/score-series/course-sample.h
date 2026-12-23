/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/course-sample.h
 *
 * PURPOSE:
 *   Prepare an exact sequence of bytes for a line reader exercise.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_COURSE_SAMPLE_H
#define BTB_COURSE_SAMPLE_H
#include <stdio.h>

/* A non-null stream belongs to the caller, which must close it. */
FILE *sample_bytes(const char *data, size_t count);
#endif

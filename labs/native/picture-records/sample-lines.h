/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/sample-lines.h
 *
 * PURPOSE:
 *   Supply an exact byte sequence for the line-ending exercises.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_SAMPLE_LINES_H
#define BTB_SAMPLE_LINES_H

#include <stdio.h>

/* The caller closes the returned stream. The count includes exactly
   the bytes under study, even if one of those bytes is zero. */
FILE *sample_lines(const char *bytes, size_t count);

#endif

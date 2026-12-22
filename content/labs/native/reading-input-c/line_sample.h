/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/line_sample.h
 *
 * PURPOSE:
 *   Expose a reproducible practice stream and readable names for line outcomes.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_LINE_SAMPLE_H
#define VISITOR_LINE_SAMPLE_H

#include "answer.h"

/* Use a dedicated exercise filename. The caller closes the returned stream.
   An existing sample is usable only if every byte still agrees. */
FILE *sample_input(const char *name, const unsigned char *data, size_t count);
const char *answer_name(enum Answer status);

#endif

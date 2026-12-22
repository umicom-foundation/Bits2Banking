/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/printed-index.h
 *
 * PURPOSE:
 *   Write headings and compact page ranges to an open stream owned by the caller.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_PRINTED_INDEX_H
#define BTB_PRINTED_INDEX_H

#include "desk-guide.h"
#include <stdio.h>

/* Pass a guide from open_guide and a writable stream. The caller
   still owns the guide and must check the final close of its file. */
int print_index(FILE *out, const struct DeskGuide *guide);

#endif

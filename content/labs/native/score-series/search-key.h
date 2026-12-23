/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/search-key.h
 *
 * PURPOSE:
 *   Declare the rules for converting keyboard input to a label fragment.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef BTB_SEARCH_KEY_H
#define BTB_SEARCH_KEY_H
#include "line-names.h"

/* Supply a terminated input and space for NAME_BYTES in the destination.
   On failure the previous contents of the destination are unchanged. */
int search_key(const char *text, char out[NAME_BYTES]);
#endif

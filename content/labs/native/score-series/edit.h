/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/edit.h
 *
 * PURPOSE:
 *   Declare the bounded string replacement shared by the tests and preview.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#ifndef EDIT_H
#define EDIT_H

#include <stddef.h>

/* Supply a writable array, its actual capacity and a terminated source. */
int replace(char *out, size_t capacity, const char *text);

#endif

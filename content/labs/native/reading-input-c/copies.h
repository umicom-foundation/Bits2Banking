/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/copies.h
 *
 * PURPOSE:
 *   Provide a shared whole-number conversion for the badge request and repeatable checks.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_COPIES_H
#define VISITOR_COPIES_H

/* Supply a non-null C string and a writable result. On failure the
   previous result stays unchanged, so the caller must check the return. */
int parse_copies(const char *text, int *copies);

#endif

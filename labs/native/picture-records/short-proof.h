/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/short-proof.h
 *
 * PURPOSE:
 *   Describe how to keep one picture and its former position for an immediate undo.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_SHORT_PROOF_H
#define BTB_SHORT_PROOF_H

#include "sheet.h"

struct Cut {
    struct Picture picture;
    size_t index;
};

/* Pass a validated sheet and separate storage for the saved picture.
   Return 1 for a cut, 0 if absent and -1 for an invalid argument.
   Only a successful cut changes either object. */
int set_aside(struct Sheet *book, int id, struct Cut *saved);

#endif

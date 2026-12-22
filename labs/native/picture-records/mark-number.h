/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/mark-number.h
 *
 * PURPOSE:
 *   Parse a decimal bookmark number without treating a partial number as a valid request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_MARK_NUMBER_H
#define BTB_MARK_NUMBER_H

/* A number is one to three decimal digits with no leading zero.
   Leave the caller's previous number alone when the text is invalid. */
int mark_number(const char *text, int *out);

#endif

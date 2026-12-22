/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip_field.h
 *
 * PURPOSE:
 *   Describe the result of reading a complete receipt field and converting an unsigned decimal.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_SLIP_FIELD_H
#define VISITOR_SLIP_FIELD_H

#include <stdio.h>

enum FieldResult { FIELD_OK, FIELD_END, FIELD_SHORT, FIELD_LONG,
                   FIELD_BYTE, FIELD_IO };

/* Only FIELD_OK supplies a complete string. Stop at the first bad field. */
enum FieldResult slip_field(FILE *in, char *text, size_t room);

/* Accept canonical decimal text including a single zero. */
int slip_number(const char *text, unsigned *result);

#endif

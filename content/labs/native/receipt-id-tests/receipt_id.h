/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/receipt-id-tests/receipt_id.h
 *
 * PURPOSE:
 *   Declare the format check used in the receipt identifier testing exercise.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_RECEIPT_ID_H
#define BTB_RECEIPT_ID_H

#include <stdbool.h>

/* A null pointer is refused. Otherwise text must point to a C string.
 * The exercise accepts an uppercase R followed by exactly three digits. */
bool receipt_id_is_valid(const char *text);

#endif

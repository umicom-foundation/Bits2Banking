/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/corrections.h
 *
 * PURPOSE:
 *   Describe a group of corrections for a single edition of the picture sheet.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_CHANGES_H
#define BTB_CHANGES_H
#include "edit.h"

/* Both inputs must come from the checked readers. Notes belong to this
   edition, use distinct IDs and can arrive in any order. Zero means success.
   A nonzero result is the first picture number that needs review. */
int prepare_sheet(const struct Sheet *source, const struct Sheet *notes,
                  struct Sheet *out);
int equal_sheet(const struct Sheet *a, const struct Sheet *b);
#endif

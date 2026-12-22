/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/result-order.h
 *
 * PURPOSE:
 *   Rearrange or reduce a menu of partial-name results while leaving saved bookmarks alone.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef BTB_RESULT_ORDER_H
#define BTB_RESULT_ORDER_H

#include "partial.h"
#include "photo-mark.h"

/* Each function changes a menu, never the saved desk. Display the
   resulting choices again before accepting a number from the reader. */
void by_label(struct Results *menu);
void exact_first(struct Results *menu);
size_t available_only(struct Results *menu, const struct Album *guide);

#endif

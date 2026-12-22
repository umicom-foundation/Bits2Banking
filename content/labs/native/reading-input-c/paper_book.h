/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/paper_book.h
 *
 * PURPOSE:
 *   Define an independent paper record for the practice recovery and report differences by order number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_PAPER_BOOK_H
#define VISITOR_PAPER_BOOK_H

#include "book_file.h"

/* Enter the desk's independent reference and compare by order number.
   A negative comparison result means the reference could not be built. */
int paper_orders(struct Book *paper);
int paper_differences(const struct Book *candidate);

#endif

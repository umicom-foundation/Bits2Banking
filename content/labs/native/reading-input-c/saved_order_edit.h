/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/saved_order_edit.h
 *
 * PURPOSE:
 *   Describe the checks for changing a single quantity in a separate receipt book.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_SAVED_ORDER_EDIT_H
#define VISITOR_SAVED_ORDER_EDIT_H

#include "desk_files.h"

enum ChangeResult {
    CHANGE_READY, CHANGE_MISSING, CHANGE_STALE,
    CHANGE_RANGE, CHANGE_SAME, CHANGE_INVALID
};

/* Use books from book_load or submit_ticket. The expected row comes from
   the order slip. Only a successful preview replaces the separate draft. */
enum ChangeResult change_preview(const struct Book *current,
                                 const struct Ticket *expected,
                                 int copies, struct Book *draft);

/* Compare every order by number, even when a file lists them differently. */
int change_matches(const struct Book *wanted, const struct Book *saved);

#endif

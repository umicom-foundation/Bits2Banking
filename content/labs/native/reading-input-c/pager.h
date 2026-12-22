/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/pager.h
 *
 * PURPOSE:
 *   Describe a page of results and the legal moves between pages of a fixed width.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_PAGER_H
#define VISITOR_PAGER_H

#include <stddef.h>

struct Pager {
    size_t total;
    size_t width;
    size_t start;
};

/* Initialise again whenever the result group or the width changes.
   A width of zero leaves an inactive pager and reports failure. */
int begin_pages(struct Pager *pages, size_t total, size_t width);
size_t page_rows(const struct Pager *pages);
size_t page_number(const struct Pager *pages);
size_t page_total(const struct Pager *pages);
int next_page(struct Pager *pages);
int previous_page(struct Pager *pages);

#endif

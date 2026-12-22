/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/pager.c
 *
 * PURPOSE:
 *   Count visible rows and move within the current result group without running past either end.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "pager.h"

int begin_pages(struct Pager *pages, size_t total, size_t width)
{
    *pages = (struct Pager){.total = total, .width = width, .start = 0};
    return width != 0;
}

size_t page_rows(const struct Pager *pages)
{
    if (pages->start >= pages->total) {
        return 0;
    }
    size_t left = pages->total - pages->start;
    return left < pages->width ? left : pages->width;
}

size_t page_number(const struct Pager *pages)
{
    return page_rows(pages) ? pages->start / pages->width + 1 : 0;
}

size_t page_total(const struct Pager *pages)
{
    if (pages->width == 0) {
        return 0;
    }
    return pages->total / pages->width + (pages->total % pages->width != 0);
}

int next_page(struct Pager *pages)
{
    size_t shown = page_rows(pages);
    /* A short or exactly full last page must stay visible. */
    if (!shown || shown == pages->total - pages->start) {
        return 0;
    }
    pages->start += shown;
    return 1;
}

int previous_page(struct Pager *pages)
{
    if (!pages->width || pages->start < pages->width) {
        return 0;
    }
    pages->start -= pages->width;
    return 1;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/restart-page.c
 *
 * PURPOSE:
 *   Reset the starting position when a different question produces a new result group.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "pager.h"

static void report(const struct Pager *pages)
{
    if (!page_rows(pages)) {
        puts("No matches.");
        return;
    }
    printf("Page %zu of %zu, start %zu\n", page_number(pages),
           page_total(pages), pages->start);
}

int main(void)
{
    struct Pager pages;
    begin_pages(&pages, 5, 2);
    next_page(&pages);
    next_page(&pages);
    report(&pages);
    begin_pages(&pages, 3, 2);
    report(&pages);
    begin_pages(&pages, 0, 2);
    report(&pages);
    return 0;
}

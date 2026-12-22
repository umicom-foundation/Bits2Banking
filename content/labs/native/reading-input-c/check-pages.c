/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-pages.c
 *
 * PURPOSE:
 *   Walk the pages of a small list, verify each position in order and check both ends on the return trip.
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

static int check(size_t total, size_t width)
{
    struct Pager p;
    if (!begin_pages(&p, total, width) || previous_page(&p)) {
        return 0;
    }
    size_t seen = 0, number = 0;
    while (seen < total) {
        size_t rows = page_rows(&p);
        if (!rows || rows > width || rows > total - seen || p.start != seen) {
            return 0;
        }
        seen += rows;
        if (page_number(&p) != ++number) {
            return 0;
        }
        size_t here = p.start;
        if (next_page(&p) != (seen < total) || (seen == total && p.start != here)) {
            return 0;
        }
    }
    if (page_total(&p) != number || (!total && (page_rows(&p) || next_page(&p)))) {
        return 0;
    }
    while (number > 1) {
        if (!previous_page(&p) || p.start != (number - 2) * width) {
            return 0;
        }
        --number;
    }
    return !previous_page(&p) && p.start == 0;
}

int main(void)
{
    for (size_t total = 0; total <= 10; ++total) {
        for (size_t width = 1; width <= 5; ++width) {
            if (!check(total, width)) {
                printf("Check total %zu and width %zu\n", total, width);
                return 1;
            }
        }
    }
    puts("55 page arrangements agree.");
    struct Pager p;
    if (begin_pages(&p, 5, 0) || page_rows(&p) || next_page(&p)) {
        return 1;
    }
    puts("Zero width refused.");
    return 0;
}

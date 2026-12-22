/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/page-count.c
 *
 * PURPOSE:
 *   Use the quotient and the remainder to count full pages and a possible short one.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void count_pages(size_t total, size_t width)
{
    if (width == 0) {
        puts("Choose a positive page size.");
        return;
    }
    size_t full = total / width;
    size_t spare = total % width;
    size_t pages = full + (spare != 0);
    printf("%zu names, %zu per page: %zu pages\n", total, width, pages);
}

int main(void)
{
    count_pages(0, 2);
    count_pages(4, 2);
    count_pages(5, 2);
    count_pages(5, 3);
    count_pages(5, 0);
    return 0;
}

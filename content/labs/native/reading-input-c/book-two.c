/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/book-two.c
 *
 * PURPOSE:
 *   Reopen two files and verify the shared rows, the new entry and both counts.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "book_file.h"

int main(void)
{
    struct Book am = {0}, pm = {0};
    if (book_load("morning.txt", &am) != BOOK_OK ||
        book_load("afternoon.txt", &pm) != BOOK_OK ||
        am.used != 2 || pm.used != 3) {
        puts("Check both books and their counts");
        return 1;
    }
    int same = 1;
    for (size_t i = 0; i < am.used; ++i) {
        const struct Ticket *a = &am.entries[i], *b = &pm.entries[i];
        if (a->number != b->number || a->copies != b->copies ||
            strcmp(a->name, b->name) != 0) {
            same = 0;
        }
    }
    const struct Ticket *last = &pm.entries[2];
    int added = !lookup_ticket(&am, 43) && last->number == 43 &&
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//                 last->copies == 1 && strcmp(last->name, "Nura") == 0;
                last->copies == 1 && strcmp(last->name, "Next") == 0;
    printf("Original entries unchanged: %d\n", same);
//     printf("New entry is 43 for Nura x 1: %d\n", added);
    printf("New entry is 43 for Next x 1: %d\n", added);
    return !same || !added;
}

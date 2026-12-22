/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/recover-close.c
 *
 * PURPOSE:
 *   Reopen the recovered book in a fresh program and demonstrate that a repeated enquiry adds no second entry.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "paper_book.h"

int main(void)
{
    struct Book desk = {0};
    if (book_load("recovered.txt", &desk) != BOOK_OK ||
        paper_differences(&desk) != 0) {
        puts("Review the recovery before answering");
        return 1;
    }
    size_t before = desk.used;
    enum Decision answer = submit_ticket(&desk, 38, "Adam", 2);
    const struct Ticket *row = lookup_ticket(&desk, 38);
    if (!row || answer != KNOWN) {
        puts("Check order 38");
        return 1;
    }
    printf("Known: %u %s x %d\n", row->number, row->name, row->copies);
    printf("Before %zu, after %zu\n", before, desk.used);
    return desk.used != before || paper_differences(&desk) != 0;
}

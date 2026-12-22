/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/recover-paper.c
 *
 * PURPOSE:
 *   Identify a missing receipt by comparing an earlier book with independently entered order numbers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "paper_book.h"

int main(int argc, char *argv[])
{
    struct Book paper = {0}, saved = {0};
    if (argc != 2 || !paper_orders(&paper) ||
        book_load(argv[1], &saved) != BOOK_OK) {
        puts("Choose a readable book");
        return 1;
    }
    for (size_t i = 0; i < paper.used; ++i) {
        unsigned id = paper.entries[i].number;
        const struct Ticket *found = lookup_ticket(&saved, id);
        printf("%u: %s\n", id, found ? "present" : "absent");
    }
    return 0;
}

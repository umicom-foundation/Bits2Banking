/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/revise-draft.c
 *
 * PURPOSE:
 *   Copy a book in memory and show the original quantity alongside a proposed one.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "book_file.h"

int main(void)
{
    struct Book original = {0};
    if (book_load("original.txt", &original) != BOOK_OK) {
        puts("Open the practice book from lesson 1");
        return 1;
    }
    struct Book draft = original;
    for (size_t i = 0; i < draft.used; ++i) {
        if (draft.entries[i].number == 38) {
            draft.entries[i].copies = 4;
        }
    }
    const struct Ticket *before = lookup_ticket(&original, 38);
    const struct Ticket *after = lookup_ticket(&draft, 38);
    if (!before || !after) {
        puts("Order 38 is missing");
        return 1;
    }
    printf("Saved: %d\nDraft: %d\n", before->copies, after->copies);
    return 0;
}

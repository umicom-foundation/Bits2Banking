/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/revise-show.c
 *
 * PURPOSE:
 *   Print each old and proposed quantity and check the number of differences before saving.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "saved_order_edit.h"

int main(void)
{
    struct Book saved = {0}, draft = {0};
    struct Ticket note = {38, "Adam", 2};
    if (book_load("original.txt", &saved) != BOOK_OK ||
        change_preview(&saved, &note, 4, &draft) != CHANGE_READY) {
        puts("Check the original and the request");
        return 1;
    }
    unsigned changes = 0;
    puts("Order  Old  New");
    for (size_t i = 0; i < saved.used; ++i) {
        const struct Ticket *old = &saved.entries[i];
        const struct Ticket *next = lookup_ticket(&draft, old->number);
        if (!next) {
            puts("A row is missing");
            return 1;
        }
        printf("%5u%5d%5d\n", old->number, old->copies, next->copies);
        if (old->copies != next->copies) {
            ++changes;
        }
    }
    printf("Changed: %u\n", changes);
    return changes != 1;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/revise-reopen.c
 *
 * PURPOSE:
 *   Reopen the original and revised books independently and account for every entry.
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
    struct Book original = {0}, expected = {0}, found = {0};
    struct Ticket note = {38, "Adam", 2};
    if (book_load("original.txt", &original) != BOOK_OK ||
        change_preview(&original, &note, 4, &expected) != CHANGE_READY) {
        puts("Review the starting book");
        return 1;
    }
    if (book_load("revised.txt", &found) != BOOK_OK) {
        puts("Cannot read the revision");
        return 1;
    }
    if (!change_matches(&expected, &found)) {
        puts("The books disagree");
        return 1;
    }
    const struct Ticket *first = lookup_ticket(&found, 17);
    const struct Ticket *second = lookup_ticket(&found, 38);
    if (!first || !second) {
        puts("Check the practice order numbers");
        return 1;
    }
    printf("17: %d\n38: %d\n", first->copies, second->copies);
    printf("Checked %zu entries\n", found.used);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/revise-repeat.c
 *
 * PURPOSE:
 *   Check that a repeated request is refused without disturbing a previously prepared draft.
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
    struct Book current = {0};
    if (book_load("revised.txt", &current) != BOOK_OK) {
        puts("Finish the save exercise first");
        return 1;
    }
    struct Book draft = current;
    struct Ticket note = {38, "Adam", 2};
    if (change_preview(&current, &note, 4, &draft) != CHANGE_STALE ||
        !change_matches(&current, &draft)) {
        puts("Unexpected result for the old slip");
        return 1;
    }
    puts("Old slip: review");
    note.copies = 4;
    if (change_preview(&current, &note, 4, &draft) != CHANGE_SAME ||
        !change_matches(&current, &draft)) {
        puts("Unexpected result for the current slip");
        return 1;
    }
    puts("Current slip: no change");
    puts("Draft still agrees with the file");
    return 0;
}

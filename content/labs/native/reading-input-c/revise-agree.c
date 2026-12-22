/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/revise-agree.c
 *
 * PURPOSE:
 *   Compare an expected name and old quantity with a saved order before previewing a correction.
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
    struct Book current = {0}, draft = {0};
    if (book_load("original.txt", &current) != BOOK_OK) {
        puts("Cannot read the original");
        return 1;
    }
    struct Ticket note = {38, "Adam", 3};
    enum ChangeResult result = change_preview(&current, &note, 4, &draft);
    if (result == CHANGE_STALE) {
        puts("Read the order again");
    } else if (result == CHANGE_READY) {
        puts("Ready to review");
    } else {
        puts("Check the number and quantity");
        return 1;
    }
    printf("Draft entries: %zu\n", draft.used);
    return 0;
}

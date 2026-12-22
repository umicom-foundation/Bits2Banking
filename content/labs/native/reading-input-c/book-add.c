/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/book-add.c
 *
 * PURPOSE:
 *   Extend a reopened book and save the result under a different name.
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
    struct Book next = {0};
    if (book_load("morning.txt", &next) != BOOK_OK || next.used != 2) {
        puts("Check morning.txt");
        return 1;
    }
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (submit_ticket(&next, 43, "Nura", 1) != ADDED) {
    if (submit_ticket(&next, 43, "Next", 1) != ADDED) {
        puts("Order 43 could not be added");
        return 1;
    }
    enum BookResult result = book_save("afternoon.txt", &next);
    if (result != BOOK_OK) {
        puts(book_message(result));
        return 1;
    }
    printf("Saved %zu receipts in afternoon.txt\n", next.used);
    return 0;
}

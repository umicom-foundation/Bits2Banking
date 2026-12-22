/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/book-load.c
 *
 * PURPOSE:
 *   Wait for a complete read and a successful close before replacing the current book.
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
    struct Book desk = {0};
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (submit_ticket(&desk, 90, "Jo", 1) != ADDED) {
    if (submit_ticket(&desk, 90, "ID", 1) != ADDED) {
        return 1;
    }
    printf("Before: %u\n", desk.entries[0].number);
    enum BookResult status = book_load("morning.txt", &desk);
    if (status != BOOK_OK) {
        puts(book_message(status));
        printf("Kept order 90: %d\n", lookup_ticket(&desk, 90) != NULL);
        return 1;
    }
    printf("After: %zu receipts\n", desk.used);
    printf("Order 90 present: %d\n", lookup_ticket(&desk, 90) != NULL);
    return 0;
}

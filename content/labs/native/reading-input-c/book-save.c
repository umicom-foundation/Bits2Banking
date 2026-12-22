/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/book-save.c
 *
 * PURPOSE:
 *   Write a two-entry book to a new path and check the result of closing it.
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
    struct Book morning = {0};
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (submit_ticket(&morning, 41, "Dana", 2) != ADDED ||
    if (submit_ticket(&morning, 41, "Data", 2) != ADDED ||
//         submit_ticket(&morning, 42, "Sam Lee", 3) != ADDED) {
        submit_ticket(&morning, 42, "Set One", 3) != ADDED) {
        puts("Check the two orders");
        return 1;
    }
    enum BookResult result = book_save("morning.txt", &morning);
    if (result != BOOK_OK) {
        puts(book_message(result));
        return 1;
    }
    printf("Saved %zu receipts in morning.txt\n", morning.used);
    return 0;
}

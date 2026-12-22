/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/revise-orders.c
 *
 * PURPOSE:
 *   Create two orders with identical names and quantities for a lookup by receipt number.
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
    struct Book orders = {0};
    if (submit_ticket(&orders, 17, "Adam", 2) != ADDED ||
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         submit_ticket(&orders, 23, "Ben", 1) != ADDED ||
        submit_ticket(&orders, 23, "Bin", 1) != ADDED ||
        submit_ticket(&orders, 38, "Adam", 2) != ADDED) {
        puts("Check the practice orders");
        return 1;
    }
    if (book_save("original.txt", &orders) != BOOK_OK) {
        puts("Could not save a new original.txt");
        return 1;
    }
    puts("Saved original.txt");
    for (size_t i = 0; i < orders.used; ++i) {
        const struct Ticket *row = &orders.entries[i];
        printf("%u  %s  %d\n", row->number, row->name, row->copies);
    }
    return 0;
}

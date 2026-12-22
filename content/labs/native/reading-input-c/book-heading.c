/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/book-heading.c
 *
 * PURPOSE:
 *   Check a layout identifier and bound the declared number of receipts.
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
    FILE *in = fopen("morning.txt", "rb");
    if (!in) {
        puts("Run book-save first");
        return 1;
    }
    unsigned count = 0;
    enum BookResult result = book_header(in, &count);
    if (fclose(in) != 0) {
        return 1;
    }
    if (result != BOOK_OK) {
        puts(book_message(result));
        return 1;
    }
    printf("Declared: %u\nCapacity: %d\n", count, RECEIPT_LIMIT);
    puts("Receipts still to check");
    return 0;
}

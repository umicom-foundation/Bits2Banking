/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/desk-begin.c
 *
 * PURPOSE:
 *   Pass a quoted filename to a C program and save an opening list without overwriting an existing file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "book_file.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Usage: desk-begin FILE");
        return 1;
    }
    struct Book opening = {0};
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (submit_ticket(&opening, 51, "Sam Lee", 1) != ADDED ||
    if (submit_ticket(&opening, 51, "Set One", 1) != ADDED ||
//         submit_ticket(&opening, 72, "Sam Lee", 3) != ADDED) {
        submit_ticket(&opening, 72, "Set One", 3) != ADDED) {
        return 1;
    }
    enum BookResult result = book_save(argv[1], &opening);
    if (result != BOOK_OK) {
        puts(book_message(result));
        return 1;
    }
    printf("Created [%s]\n", argv[1]);
    return 0;
}

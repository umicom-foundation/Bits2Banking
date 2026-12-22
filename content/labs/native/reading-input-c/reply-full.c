/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reply-full.c
 *
 * PURPOSE:
 *   Check that a lookup is performed before the capacity decision.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "job_receipt.h"

int main(void)
{
    struct Book book = {0};
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (submit_ticket(&book, 41, "Dana", 2) != ADDED ||
    if (submit_ticket(&book, 41, "Data", 2) != ADDED ||
//         submit_ticket(&book, 42, "Sam", 1) != ADDED ||
        submit_ticket(&book, 42, "Set", 1) != ADDED ||
//         submit_ticket(&book, 43, "Lee", 3) != ADDED) {
        submit_ticket(&book, 43, "One", 3) != ADDED) {
        puts("Could not fill the book");
        return 1;
    }
//     enum Decision repeat = submit_ticket(&book, 41, "Dana", 2);
    enum Decision repeat = submit_ticket(&book, 41, "Data", 2);
//     enum Decision fresh = submit_ticket(&book, 44, "Jo", 1);
    enum Decision fresh = submit_ticket(&book, 44, "ID", 1);
    printf("Recognised 41: %d\n", repeat == KNOWN);
    printf("No room for 44: %d\n", fresh == NO_ROOM);
    printf("Rows: %zu\n", book.used);
    return repeat != KNOWN || fresh != NO_ROOM ||
           book.used != RECEIPT_LIMIT || lookup_ticket(&book, 44) != NULL;
}

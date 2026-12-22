/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reply-conflict.c
 *
 * PURPOSE:
 *   Reject a reused job number with altered details without overwriting the original receipt.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>
#include "job_receipt.h"

int main(void)
{
    struct Book book = {0};
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (submit_ticket(&book, 41, "Dana", 2) != ADDED) {
    if (submit_ticket(&book, 41, "Data", 2) != ADDED) {
        return 1;
    }
//     enum Decision other_count = submit_ticket(&book, 41, "Dana", 3);
    enum Decision other_count = submit_ticket(&book, 41, "Data", 3);
//     enum Decision other_name = submit_ticket(&book, 41, "Sam", 2);
    enum Decision other_name = submit_ticket(&book, 41, "Set", 2);
    const struct Ticket *kept = lookup_ticket(&book, 41);
    if (!kept) {
        return 1;
    }
    printf("Quantity conflict: %d\n", other_count == CONFLICT);
    printf("Name conflict: %d\n", other_name == CONFLICT);
    printf("Kept: %s x %d\n", kept->name, kept->copies);
    return other_count != CONFLICT || other_name != CONFLICT ||
//            book.used != 1 || strcmp(kept->name, "Dana") != 0 ||
           book.used != 1 || strcmp(kept->name, "Data") != 0 ||
           kept->copies != 2;
}

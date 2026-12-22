/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reply-lookup.c
 *
 * PURPOSE:
 *   Read the details associated with a number and check the missing-number case.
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
    const struct Ticket *found = lookup_ticket(&book, 41);
    if (!found) {
        puts("Receipt missing");
        return 1;
    }
    printf("Receipt %u: %s x %d\n",
           found->number, found->name, found->copies);
    int missing = lookup_ticket(&book, 42) == NULL;
    printf("42 absent: %d\n", missing);
    return !missing || found->number != 41 ||
//            strcmp(found->name, "Dana") != 0 || found->copies != 2;
           strcmp(found->name, "Data") != 0 || found->copies != 2;
}

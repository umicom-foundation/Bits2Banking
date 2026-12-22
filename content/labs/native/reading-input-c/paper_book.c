/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/paper_book.c
 *
 * PURPOSE:
 *   Compare a readable saved list against the signed slips, including unexpected orders and altered quantities.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "paper_book.h"

int paper_orders(struct Book *paper)
{
    /* Transcribed separately from the sample files. Read the original
       slips again if the details need checking. Never derive them from
       whichever file is being considered for recovery. */
    struct Book reference = {0};
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (submit_ticket(&reference, 17, "Amal", 2) != ADDED ||
    if (submit_ticket(&reference, 17, "Atom", 2) != ADDED ||
//         submit_ticket(&reference, 23, "Ben", 1) != ADDED ||
        submit_ticket(&reference, 23, "Bin", 1) != ADDED ||
        submit_ticket(&reference, 38, "Adam", 2) != ADDED) {
        return 0;
    }
    *paper = reference;
    return 1;
}

int paper_differences(const struct Book *candidate)
{
    struct Book paper;
    if (!candidate || candidate->used > RECEIPT_LIMIT || !paper_orders(&paper)) {
        return -1;
    }
    int differences = 0;
    for (size_t i = 0; i < paper.used; ++i) {
        const struct Ticket *expected = &paper.entries[i];
        const struct Ticket *row = lookup_ticket(candidate, expected->number);
        if (!row) {
            printf("Missing %u\n", expected->number);
            ++differences;
        } else if (row->copies != expected->copies ||
                   strcmp(row->name, expected->name) != 0) {
            printf("Details differ for %u\n", expected->number);
            ++differences;
        }
    }
    for (size_t i = 0; i < candidate->used; ++i) {
        unsigned number = candidate->entries[i].number;
        if (!lookup_ticket(&paper, number)) {
            printf("Unexpected %u\n", number);
            ++differences;
        }
    }
    return differences;
}

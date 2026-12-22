/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reply-repeat.c
 *
 * PURPOSE:
 *   Repeat a submission with its original number and check the book contains one entry.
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
//     enum Decision first = submit_ticket(&book, 41, "Dana", 2);
    enum Decision first = submit_ticket(&book, 41, "Data", 2);
    size_t before = book.used;
//     enum Decision second = submit_ticket(&book, 41, "Dana", 2);
    enum Decision second = submit_ticket(&book, 41, "Data", 2);
    printf("First added: %d\n", first == ADDED);
    printf("Repeat recognised: %d\n", second == KNOWN);
    printf("Entries: %zu then %zu\n", before, book.used);
    return first != ADDED || second != KNOWN ||
           before != 1 || book.used != 1;
}

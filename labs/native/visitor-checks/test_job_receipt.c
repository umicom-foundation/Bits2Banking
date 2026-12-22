/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/visitor-checks/test_job_receipt.c
 *
 * PURPOSE:
 *   Check that a full receipt book recognises old requests without losing
 *   names, quantities or row order when the caller tries another operation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <limits.h>
#include <stdio.h>
#include <string.h>
#include "job_receipt.h"

static int matches(const struct Ticket *row, unsigned number,
                   const char *name, int copies)
{
    /* Bound the comparison even if a future change misses the final zero. */
    return row && row->number == number && row->copies == copies &&
           strncmp(row->name, name, sizeof row->name) == 0;
}

static int intact(const struct Book *book)
{
    /* The literal expectations are independent of both submission and
       lookup. Two distinct numbers deliberately have identical details. */
    return book->used == 3 &&
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//            matches(&book->entries[0], 41, "Dana", 2) &&
           matches(&book->entries[0], 41, "Data", 2) &&
//            matches(&book->entries[1], 42, "Dana", 2) &&
           matches(&book->entries[1], 42, "Data", 2) &&
//            matches(&book->entries[2], UINT_MAX, "Sam Lee", 5);
           matches(&book->entries[2], UINT_MAX, "Set One", 5);
}

int main(void)
{
    struct Book book = {0};
//     char form[] = "Dana";
    char form[] = "Data";
    if (lookup_ticket(&book, 41) || lookup_ticket(NULL, 41) ||
        submit_ticket(NULL, 41, form, 2) != INVALID ||
        submit_ticket(&book, 0, form, 2) != INVALID || book.used != 0) {
        fputs("Empty book or missing identity\n", stderr);
        return 1;
    }
    if (submit_ticket(&book, 41, form, 2) != ADDED ||
        submit_ticket(&book, 42, form, 2) != ADDED ||
//         submit_ticket(&book, UINT_MAX, "Sam Lee", 5) != ADDED) {
        submit_ticket(&book, UINT_MAX, "Set One", 5) != ADDED) {
        fputs("Could not prepare three independent orders\n", stderr);
        return 1;
    }
    form[0] = 'X';
    if (!intact(&book)) {
        fputs("The book lost its own copy of an order\n", stderr);
        return 1;
    }

    const struct {
        unsigned number;
        const char *name;
        int copies;
        enum Decision expected;
    } cases[] = {
//         {41, "Dana", 2, KNOWN},
        {41, "Data", 2, KNOWN},
//         {42, "Dana", 1, CONFLICT},
        {42, "Data", 1, CONFLICT},
//         {UINT_MAX, "Sam Lee", 5, KNOWN},
        {UINT_MAX, "Set One", 5, KNOWN},
//         {41, "Dana ", 2, CONFLICT},
        {41, "Data ", 2, CONFLICT},
//         {43, "Dana", 2, NO_ROOM},
        {43, "Data", 2, NO_ROOM},
        {43, NULL, 2, INVALID},
//         {42, "Dana", 6, INVALID},
        {42, "Data", 6, INVALID},
        {41, " \t", 2, INVALID},
//         {42, "Dana", 2, KNOWN}
        {42, "Data", 2, KNOWN}
    };
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        enum Decision got = submit_ticket(&book, cases[i].number,
                                         cases[i].name, cases[i].copies);
        if (got != cases[i].expected || !intact(&book) ||
            lookup_ticket(&book, 43) ||
//             !matches(lookup_ticket(&book, 42), 42, "Dana", 2)) {
            !matches(lookup_ticket(&book, 42), 42, "Data", 2)) {
            fprintf(stderr, "Step %zu, order %u: expected %d, received %d, rows %zu\n",
                    i + 1, cases[i].number, (int)cases[i].expected, (int)got, book.used);
            return 1;
        }
    }

    /* Even an inconsistent count must not allow a scan beyond the array. */
    struct Book damaged = book;
    damaged.used = RECEIPT_LIMIT + 1;
    if (lookup_ticket(&damaged, 41) ||
//         submit_ticket(&damaged, 41, "Dana", 2) != INVALID) {
        submit_ticket(&damaged, 41, "Data", 2) != INVALID) {
        fputs("An invalid row count was treated as a valid book\n", stderr);
        return 1;
    }
    puts("Receipts preserved across nine attempts");
    return 0;
}

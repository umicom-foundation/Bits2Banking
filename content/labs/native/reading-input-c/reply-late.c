/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reply-late.c
 *
 * PURPOSE:
 *   Match a delayed reply to the active request before displaying acceptance.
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

static int belongs_to(unsigned active, const struct Ticket *reply)
{
    return reply != NULL && reply->number == active;
}

int main(void)
{
    struct Book book = {0};
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (submit_ticket(&book, 41, "Dana", 2) != ADDED ||
    if (submit_ticket(&book, 41, "Data", 2) != ADDED ||
//         submit_ticket(&book, 42, "Sam", 1) != ADDED) {
        submit_ticket(&book, 42, "Set", 1) != ADDED) {
        return 1;
    }
    unsigned active = 42;
    const struct Ticket *late = lookup_ticket(&book, 41);
    const struct Ticket *current = lookup_ticket(&book, 42);
    int first = belongs_to(active, late);
    int second = belongs_to(active, current);
    printf("After 41: %s\n", first ? "accepted" : "waiting");
    printf("After 42: %s\n", second ? "accepted" : "waiting");
    return !late || first || !second || belongs_to(active, NULL);
}

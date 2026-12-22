/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reply-restart.c
 *
 * PURPOSE:
 *   Demonstrate the limits of an in-memory receipt book without sending a real job.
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
    struct Book earlier = {0};
    struct Book fresh = {0};
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (submit_ticket(&earlier, 41, "Dana", 2) != ADDED) {
    if (submit_ticket(&earlier, 41, "Data", 2) != ADDED) {
        return 1;
    }
    int old_has_it = lookup_ticket(&earlier, 41) != NULL;
    int new_has_it = lookup_ticket(&fresh, 41) != NULL;
    printf("Earlier book knows 41: %d\n", old_has_it);
    printf("Fresh book knows 41: %d\n", new_has_it);

    /* Demonstrate the risk in memory only. Neither book controls a device. */
//     enum Decision replay = submit_ticket(&fresh, 41, "Dana", 2);
    enum Decision replay = submit_ticket(&fresh, 41, "Data", 2);
    printf("Fresh book added 41: %d\n", replay == ADDED);
    printf("Rows across both books: %zu\n", earlier.used + fresh.used);
    return !old_has_it || new_has_it || replay != ADDED ||
           earlier.used != 1 || fresh.used != 1;
}

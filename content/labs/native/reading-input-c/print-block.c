/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/print-block.c
 *
 * PURPOSE:
 *   Detect an incorrect call even when the sender returns an error.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "badge_send.h"

static int count_job(void *state, const char *name, int copies)
{
    /* Here the test asks only whether the call took place. */
    (void)name;
    (void)copies;
    int *calls = state;
    ++(*calls);
    return 1;
}

int main(void)
{
    int calls = 0;
    int wrong = 0;
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *labels[] = {"", "  ", "Sam Lee", "Dana"};
    const char *labels[] = {"", "  ", "Set One", "Data"};
    const int copies[] = {2, 1, 6, 1};
    for (int i = 0; i < 4; ++i) {
        enum Dispatch result =
            send_badges(labels[i], copies[i], count_job, &calls);
        enum Dispatch expected = i == 3 ? ACCEPTED : INVALID_JOB;
        printf("Attempt %d: calls %d\n", i + 1, calls);
        if (result != expected || calls != (i == 3)) {
            wrong = 1;
        }
    }
    return wrong;
}

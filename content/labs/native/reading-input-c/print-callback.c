/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/print-callback.c
 *
 * PURPOSE:
 *   Pass a callback with its own working data to the badge submission function.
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
#include "badge_send.h"

struct Notebook {
    int calls;
    int matches;
};

static int remember(void *state, const char *name, int copies)
{
    struct Notebook *book = state;
    ++book->calls;
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     book->matches = strcmp(name, "Sam Lee") == 0 && copies == 3;
    book->matches = strcmp(name, "Set One") == 0 && copies == 3;
    return 1;
}

int main(void)
{
    struct Notebook desk = {0};
    enum Dispatch result =
//         send_badges("Sam Lee", 3, remember, &desk);
        send_badges("Set One", 3, remember, &desk);
    printf("Accepted: %d\n", result == ACCEPTED);
    printf("Calls: %d\n", desk.calls);
    printf("Details match: %d\n", desk.matches);
    return result != ACCEPTED || desk.calls != 1 || !desk.matches;
}

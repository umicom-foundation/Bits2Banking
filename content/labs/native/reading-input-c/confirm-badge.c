/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/confirm-badge.c
 *
 * PURPOSE:
 *   Require a complete explicit yes or no and distinguish cancellation from unexpected input termination.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "answer.h"

int main(void)
{
    char reply[8];
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     puts("Preview: Sara Ali | 2 copies");
    puts("Preview: Data Arg | 2 copies");
    for (;;) {
        puts("Confirm (Y/N)?");
        enum Answer result = read_answer(stdin, reply, sizeof reply);
        if (result == IO_FAILURE || result == END_OF_INPUT ||
            result == UNFINISHED) {
            puts("Stopped without confirmation.");
            return 1;
        }
        if (result == COMPLETE && strcmp(reply, "Y") == 0) {
            puts("Confirmed.");
            return 0;
        }
        if (result == COMPLETE && strcmp(reply, "N") == 0) {
            puts("Cancelled.");
            return 0;
        }
        puts("Enter Y or N on its own.");
    }
}

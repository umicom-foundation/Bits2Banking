/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/count-reply.c
 *
 * PURPOSE:
 *   Repeat a quantity prompt without carrying a rejected value into a later answer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "note_prompt.h"

int main(void)
{
    for (;;) {
        int wanted;
        puts("New total? Enter to cancel.");
        enum Reply reply = request_quantity(stdin, &wanted);
        if (reply == REPLY_RETRY) {
            puts("Use a number from 1 to 5.");
            continue;
        }
        if (reply == REPLY_CANCEL) {
            puts("Cancelled.");
            return 0;
        }
        if (reply != REPLY_VALUE) {
            puts("Could not read the reply.");
            return 1;
        }
        printf("Requested total: %d\n", wanted);
        return 0;
    }
}

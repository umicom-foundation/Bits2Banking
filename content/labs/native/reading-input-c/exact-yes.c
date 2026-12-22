/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/exact-yes.c
 *
 * PURPOSE:
 *   Require a complete confirmation word and distinguish a refusal from an incomplete or invalid answer.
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
        puts("Prepare a draft? yes or no");
        switch (confirm_again(stdin)) {
        case REPLY_VALUE:
            puts("Confirmed.");
            return 0;
        case REPLY_CANCEL:
            puts("Cancelled.");
            return 0;
        case REPLY_RETRY:
            puts("Type yes or no in lower case.");
            break;
        case REPLY_ERROR:
            puts("Input failed.");
            return 1;
        }
    }
}

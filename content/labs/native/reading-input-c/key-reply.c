/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/key-reply.c
 *
 * PURPOSE:
 *   Distinguish an empty line, a malformed reference, a failed read and an accepted reference.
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
    char key[REFERENCE_SIZE];
    puts("Reference? Enter to cancel.");
    enum Reply result = request_number(stdin, key);
    switch (result) {
    case REPLY_VALUE:
        printf("You entered %s\n", key);
        return 0;
    case REPLY_CANCEL:
        puts("Cancelled.");
        return 0;
    case REPLY_RETRY:
        puts("Use R- and four digits.");
        return 1;
    case REPLY_ERROR:
        puts("Could not read the reply.");
        return 1;
    }
    return 1;
}

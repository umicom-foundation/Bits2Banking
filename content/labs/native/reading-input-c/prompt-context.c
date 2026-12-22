/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/prompt-context.c
 *
 * PURPOSE:
 *   Give the same keystroke different meanings at a menu and at a name prompt.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"

int main(void)
{
    for (;;) {
        char command[2];
        puts("n / q?");
        enum Answer result = read_answer(stdin, command, sizeof command);
        if (result == END_OF_INPUT) {
            return 0;
        }
        if (result == IO_FAILURE || result == UNFINISHED) {
            return 1;
        }
        if (result == COMPLETE && command[0] == 'q') {
            return 0;
        }
        if (result != COMPLETE || command[0] != 'n') {
            puts("Use n or q.");
            continue;
        }

        char name[32];
        puts("Name? Enter cancels.");
        result = read_answer(stdin, name, sizeof name);
        if (result == END_OF_INPUT) {
            return 0;
        }
        if (result == IO_FAILURE || result == UNFINISHED) {
            return 1;
        }
        if (result != COMPLETE) {
            puts("Invalid line. Returning to menu.");
        } else if (name[0]) {
            printf("Look for [%s]\n", name);
        } else {
            puts("Cancelled.");
        }
    }
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/menu-choice.c
 *
 * PURPOSE:
 *   Use a switch inside a loop and distinguish leaving the switch from leaving the program.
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
        puts("Help (h) or quit (q)?");
        enum Answer result = read_answer(stdin, command, sizeof command);
        if (result == END_OF_INPUT) {
            return 0;
        }
        if (result == TOO_LONG || result == ZERO_BYTE) {
            puts("Try one letter.");
            continue;
        }
        if (result != COMPLETE) {
            puts("The command could not be completed.");
            return 1;
        }
        switch (command[0]) {
        case 'h':
        case 'H':
            puts("Type q and press Enter to finish.");
            break;
        case 'q':
        case 'Q':
            puts("Goodbye.");
            return 0;
        default:
            puts("Choose h or q.");
            break;
        }
    }
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/one-key.c
 *
 * PURPOSE:
 *   Read a one-character command as a complete line and reject a command with an extra character.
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
    char command[2];
    puts("n for name, q to quit");
    enum Answer result = read_answer(stdin, command, sizeof command);
    if (result == END_OF_INPUT) {
        return 0;
    }
    if (result == TOO_LONG) {
        puts("Please type one letter.");
        return 1;
    }
    if (result != COMPLETE) {
        puts("Could not read the command.");
        return 1;
    }
    if (command[0] == 'n') {
        puts("Name selected.");
    } else if (command[0] == 'q') {
        puts("Quit selected.");
    } else {
        puts("Choose n or q.");
        return 1;
    }
    return 0;
}

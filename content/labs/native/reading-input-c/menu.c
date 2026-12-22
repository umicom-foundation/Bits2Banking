/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/menu.c
 *
 * PURPOSE:
 *   Map a complete command line to a desk action without treating extra letters as more commands.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "answer.h"
#include "menu.h"

enum Choice read_choice(FILE *input)
{
    char command[2];
    enum Answer result = read_answer(input, command, sizeof command);
    if (result == END_OF_INPUT) {
        return INPUT_ENDED;
    }
    if (result == IO_FAILURE || result == UNFINISHED) {
        return FAILED;
    }
    if (result != COMPLETE) {
        return RETRY;
    }
    switch (command[0]) {
    case 'n': case 'N': return FIND_NAME;
    case 'l': case 'L': return SHOW_LIST;
    case 'r': case 'R': return RELOAD;
    case 'q': case 'Q': return QUIT;
    default:            return RETRY;
    }
}

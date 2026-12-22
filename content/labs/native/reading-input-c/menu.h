/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/menu.h
 *
 * PURPOSE:
 *   Describe the commands and two ways a menu read can end without a command.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#ifndef VISITOR_DESK_MENU_H
#define VISITOR_DESK_MENU_H

#include <stdio.h>

enum Choice { FIND_NAME, SHOW_LIST, RELOAD, QUIT, RETRY, INPUT_ENDED, FAILED };

/* Read exactly one menu answer. Callers decide whether to ask again. */
enum Choice read_choice(FILE *input);

#endif

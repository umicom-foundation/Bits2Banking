/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/refuse-pair.c
 *
 * PURPOSE:
 *   Demonstrate why preflight checks cover the entire list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk_save.h"

int main(void)
{
    const struct Desk desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Islam Ali", 2}, {"Sara\nNoor", 3}},
        .rows = {{"Input Arg", 2}, {"Sara\nNode", 3}},
        .used = 2
    };
    enum SaveResult result = save_new_list("refused.txt", &desk);
    if (result != INVALID_LIST) {
        puts("Unexpected result. Check the practice folder.");
        return 1;
    }
    puts("List refused before opening a file.");
    return 0;
}

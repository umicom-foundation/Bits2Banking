/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/save-pair.c
 *
 * PURPOSE:
 *   Use a shared writer to save each row of a visitor desk.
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
//         .rows = {{"Islam Ali", 2}, {"Sara", 3}},
        .rows = {{"Input Arg", 2}, {"Sara", 3}},
        .used = 2
    };
    enum SaveResult result = save_new_list("pair.txt", &desk);
    if (result != SAVED_NEW) {
        if (result == INVALID_LIST) {
            puts("Check the two requests.");
        } else if (result == CANNOT_CREATE) {
            puts("Cannot create pair.txt.");
        } else {
            puts("The copy may be incomplete.");
        }
        return 1;
    }
    puts("Saved two requests in pair.txt.");
    return 0;
}

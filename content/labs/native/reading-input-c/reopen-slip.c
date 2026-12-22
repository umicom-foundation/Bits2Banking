/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reopen-slip.c
 *
 * PURPOSE:
 *   Load the file with the existing desk reader and check its contents.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("single.txt", &desk)) {
        return 1;
    }
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     if (desk.used != 1 || strcmp(desk.rows[0].name, "Alison") != 0 ||
    if (desk.used != 1 || strcmp(desk.rows[0].name, "ArgOut") != 0 ||
        desk.rows[0].copies != 2) {
        puts("Check the saved request.");
        return 1;
    }
//     puts("One request: Alison, 2 copies.");
    puts("One request: ArgOut, 2 copies.");
    return 0;
}

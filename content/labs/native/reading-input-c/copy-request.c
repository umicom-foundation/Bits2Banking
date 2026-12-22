/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/copy-request.c
 *
 * PURPOSE:
 *   Copy a desk with embedded request records before changing a quantity.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk.h"

int main(void)
{
    const struct Desk desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
        .rows = {{"Next", 2}, {"Set One", 1}, {"Sets One", 2},
//                  {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
                 {"Data", 2}, {"Set One", 3}, {"Set UI", 4}},
        .used = 6
    };
    struct Desk draft = desk;
    draft.rows[4].copies = 4;
    puts("Ticket   Before   Draft");
    printf("2        %d        %d\n", desk.rows[1].copies, draft.rows[1].copies);
    printf("5        %d        %d\n", desk.rows[4].copies, draft.rows[4].copies);
    return 0;
}

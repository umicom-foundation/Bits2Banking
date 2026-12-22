/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/allowed-ticket.c
 *
 * PURPOSE:
 *   Reject an existing ticket whose name does not match the question.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "ticket_choice.h"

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
    const char *answers[] = {"05", "7", "4", "5"};
    for (size_t i = 0; i < sizeof answers / sizeof answers[0]; ++i) {
        size_t row = 0;
        printf("%s: ", answers[i]);
//         switch (choose_ticket(&desk, "Sam Lee", answers[i], &row)) {
        switch (choose_ticket(&desk, "Set One", answers[i], &row)) {
        case BAD_TICKET:   puts("Use the printed spelling."); break;
        case OUT_OF_RANGE: puts("No such ticket."); break;
        case OTHER_NAME:   puts("Different name."); break;
        case SELECTED:     printf("Open row %zu.\n", row); break;
        }
    }
    return 0;
}

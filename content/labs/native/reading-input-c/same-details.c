/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/same-details.c
 *
 * PURPOSE:
 *   Keep separate tickets even when both names and quantities agree.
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
//                  {"Dana", 2}, {"Sam Lee", 1}, {"Sam Li", 4}},
                 {"Data", 2}, {"Set One", 1}, {"Set UI", 4}},
        .used = 6
    };
    size_t morning, afternoon;
//     if (choose_ticket(&desk, "Sam Lee", "2", &morning) != SELECTED ||
    if (choose_ticket(&desk, "Set One", "2", &morning) != SELECTED ||
//         choose_ticket(&desk, "Sam Lee", "5", &afternoon) != SELECTED) {
        choose_ticket(&desk, "Set One", "5", &afternoon) != SELECTED) {
        return 1;
    }
    printf("Ticket 2: row %zu, copies %d\n", morning, desk.rows[morning].copies);
    printf("Ticket 5: row %zu, copies %d\n", afternoon, desk.rows[afternoon].copies);
    if (morning == afternoon) {
        puts("Both choices reached one row.");
        return 1;
    }
    puts("Separate requests.");
    return 0;
}

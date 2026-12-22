/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/selection-cases.c
 *
 * PURPOSE:
 *   Exercise successful, rejected, empty and full-desk ticket choices in one C program.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "ticket_choice.h"

static int check(const struct Desk *desk, const char *ticket,
                 enum Selection expected, size_t expected_row)
{
    size_t row = 99;
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     enum Selection result = choose_ticket(desk, "Sam Lee", ticket, &row);
    enum Selection result = choose_ticket(desk, "Set One", ticket, &row);
    if (result != expected || row != expected_row) {
        printf("Check [%s] with %zu requests.\n", ticket, desk->used);
        return 1;
    }
    return 0;
}

int main(void)
{
    const struct Desk desk = {
//         .rows = {{"Nura", 2}, {"Sam Lee", 1}, {"Sami Lee", 2},
        .rows = {{"Next", 2}, {"Set One", 1}, {"Sets One", 2},
//                  {"Dana", 2}, {"Sam Lee", 3}, {"Sam Li", 4}},
                 {"Data", 2}, {"Set One", 3}, {"Set UI", 4}},
        .used = 6
    };
    const struct Desk empty = {0};
    struct Desk full = desk;
    for (size_t i = full.used; i < DESK_LIMIT; ++i) {
        full.rows[i] = desk.rows[1];
    }
    full.used = DESK_LIMIT;
    int failures = 0;
    failures += check(&desk, "2", SELECTED, 1);
    failures += check(&desk, "5", SELECTED, 4);
    failures += check(&desk, "4", OTHER_NAME, 99);
    failures += check(&desk, "7", OUT_OF_RANGE, 99);
    failures += check(&desk, "0", BAD_TICKET, 99);
    failures += check(&desk, "05", BAD_TICKET, 99);
    failures += check(&desk, "5x", BAD_TICKET, 99);
    failures += check(&desk, "", BAD_TICKET, 99);
    failures += check(&empty, "1", OUT_OF_RANGE, 99);
    failures += check(&full, "10", SELECTED, 9);
    printf("Differences: %d\n", failures);
    return failures != 0;
}

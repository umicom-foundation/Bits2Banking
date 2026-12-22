/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/audit-change.c
 *
 * PURPOSE:
 *   Detect incorrect saved values, altered names and a missing request.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "order_change.h"

static void report(const char *label, const struct Desk *desk,
                   struct Change edit, const struct Desk *copy)
{
    printf("%s: %s\n", label,
           matches_change(desk, edit, copy) ? "agrees" : "check again");
}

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
    struct Change edit = {.row = 4, .copies = 4};
    struct Desk correct;
    if (propose_copies(&desk, edit, &correct) != PROPOSED) {
        return 1;
    }
    report("One change", &desk, edit, &correct);
    struct Desk trial = correct;
    trial.rows[1].copies = 2;
    report("Two changes", &desk, edit, &trial);
    trial = correct;
    trial.rows[0].name[0] = 'Z';
    report("Changed name", &desk, edit, &trial);
    trial = correct;
    --trial.used;
    report("Missing row", &desk, edit, &trial);
    return 0;
}

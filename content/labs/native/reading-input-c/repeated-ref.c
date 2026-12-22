/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/repeated-ref.c
 *
 * PURPOSE:
 *   Withhold an answer when an exact reference occurs more than once.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "reference.h"

int main(void)
{
    const struct Register list = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .entries = {{"R-0042", {"Sam Lee", 1}},
        .entries = {{"R-0042", {"Set One", 1}},
//                     {"R-0780", {"Dana", 2}},
                    {"R-0780", {"Data", 2}},
//                     {"R-0137", {"Sam Lee", 3}}},
                    {"R-0137", {"Set One", 3}}},
        .used = 3
    };
    struct Register trial = list;
    memcpy(trial.entries[0].reference, trial.entries[2].reference, REFERENCE_SIZE);
    size_t row = 99;
    enum Lookup result = locate_entry(&trial, "R-0137", &row);
    if (result != REPEATED_ENTRY || row != 99) {
        puts("Unexpected choice.");
        return 1;
    }
    puts("R-0137 appears twice.");
    puts("No order opened.");
    return 0;
}

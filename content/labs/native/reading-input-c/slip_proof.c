/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip_proof.c
 *
 * PURPOSE:
 *   Follow each independent paper slip to its saved entry and check both directions for missing orders.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "slip_proof.h"

/* Enter the expected details from the paper orders independently
   of the file that the exercise asks us to check. */
const struct Register morning_slips = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     .entries = {{"R-0042", {"Sam Lee", 1}},
    .entries = {{"R-0042", {"Set One", 1}},
//                 {"R-0780", {"Dana", 2}},
                {"R-0780", {"Data", 2}},
//                 {"R-0137", {"Sam Lee", 3}}},
                {"R-0137", {"Set One", 3}}},
    .used = 3
};

struct DifferenceReport first_difference(const struct Register *actual,
                                         enum OrderRule rule)
{
    const struct Register *expected = &morning_slips;
    for (size_t i = 0; i < expected->used; ++i) {
        const struct Entry *slip = &expected->entries[i];
        size_t row;
        if (locate_entry(actual, slip->reference, &row) != UNIQUE_ENTRY) {
            return (struct DifferenceReport){MISSING_SLIP, i, actual->used};
        }
        const struct Request *saved = &actual->entries[row].order;
        if (strcmp(slip->order.name, saved->name) != 0) {
            return (struct DifferenceReport){OTHER_NAME, i, row};
        }
        if (slip->order.copies != saved->copies) {
            return (struct DifferenceReport){OTHER_COUNT, i, row};
        }
        if (rule == KEEP_POSITION && i != row) {
            return (struct DifferenceReport){MOVED_SLIP, i, row};
        }
    }

    /* Every expected reference was found. Walk back along the file
       to name an extra request, including one inserted in the middle. */
    for (size_t row = 0; row < actual->used; ++row) {
        size_t i;
        if (locate_entry(expected, actual->entries[row].reference, &i) != UNIQUE_ENTRY) {
            return (struct DifferenceReport){EXTRA_SLIP, expected->used, row};
        }
    }
    return (struct DifferenceReport){SLIPS_AGREE, expected->used, actual->used};
}

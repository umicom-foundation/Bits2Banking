/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-key.c
 *
 * PURPOSE:
 *   Compare an absent reference with a repeated one while allowing duplicate names.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>
#include "note_check.h"

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const struct QuantityNote note = {{"R-0137", {"Sam Lee", 3}}, 5};
    const struct QuantityNote note = {{"R-0137", {"Set One", 3}}, 5};
    const struct Register missing = {
//         .entries = {{"R-0042", {"Sam Lee", 1}},
        .entries = {{"R-0042", {"Set One", 1}},
//                     {"R-0780", {"Dana", 2}}}, .used = 2
                    {"R-0780", {"Data", 2}}}, .used = 2
    };
    const struct Register repeated = {
//         .entries = {{"R-0137", {"Sam Lee", 3}},
        .entries = {{"R-0137", {"Set One", 3}},
//                     {"R-0137", {"Dana", 2}}}, .used = 2
                    {"R-0137", {"Data", 2}}}, .used = 2
    };
    int failures = check_note("no matching slip", &note, &missing,
                              NOTE_MISSING, NULL);
    failures += check_note("two identical references", &note, &repeated,
                           NOTE_BAD_LIST, NULL);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}

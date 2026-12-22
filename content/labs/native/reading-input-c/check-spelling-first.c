/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-spelling-first.c
 *
 * PURPOSE:
 *   Check the decision when the name and quantity have both changed.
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
    const struct Register same = {
//         .entries = {{"R-0137", {"Sam Lee", 5}}}, .used = 1
        .entries = {{"R-0137", {"Set One", 5}}}, .used = 1
    };
    const struct Register different = {
//         .entries = {{"R-0137", {"Sam Li", 5}}}, .used = 1
        .entries = {{"R-0137", {"Set UI", 5}}}, .used = 1
    };
    int failures = check_note("same name", &note, &same,
                              NOTE_ALREADY_SET, NULL);
    failures += check_note("different name", &note, &different,
                           NOTE_RENAMED, NULL);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}

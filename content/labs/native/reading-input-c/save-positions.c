/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/save-positions.c
 *
 * PURPOSE:
 *   Save the original array positions of matching names without moving or copying the names themselves.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "match.h"

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *names[] = {"Islam Ali", "Sara", "Alina Noor", "Ali Hassan"};
    const char *names[] = {"Input Arg", "Sara", "ArgIn Node", "Arg Length"};
    size_t positions[sizeof names / sizeof names[0]];
    size_t used = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        struct Match part;
//         if (find_part(names[i], "ali", &part)) {
        if (find_part(names[i], "arg", &part)) {
            positions[used] = i;
            ++used;
        }
    }
    printf("Results: %zu\n", used);
    for (size_t row = 0; row < used; ++row) {
        size_t original = positions[row];
        printf("Row %zu -> index %zu -> %s\n", row + 1, original,
               names[original]);
    }
    return 0;
}

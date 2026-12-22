/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/list-every-sam.c
 *
 * PURPOSE:
 *   Use a full scan to list the original tickets for an exact name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *names[] = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         "Nura", "Sam Lee", "Sami Lee", "Dana", "Sam Lee", "Sam Li"
        "Next", "Set One", "Sets One", "Data", "Set One", "Set UI"
    };
//     const char *wanted = "Sam Lee";
    const char *wanted = "Set One";
    size_t matches = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        if (strcmp(names[i], wanted) == 0) {
            printf("Ticket %zu: %s\n", i + 1, names[i]);
            ++matches;
        }
    }
    printf("Matches: %zu\n", matches);
    return 0;
}

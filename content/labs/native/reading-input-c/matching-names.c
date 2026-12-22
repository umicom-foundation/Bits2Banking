/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/matching-names.c
 *
 * PURPOSE:
 *   Compare complete names with strcmp and keep looking after the first match.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "answer.h"
#include "request.h"

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const struct Request desk[] = {{"Alex", 1}, {"Alexandra", 2}, {"Alex", 3}};
    const struct Request desk[] = {{"Area", 1}, {"AreaIndex", 2}, {"Area", 3}};
    const size_t used = sizeof desk / sizeof desk[0];
    char wanted[32];
    puts("Full name on the badge?");
    if (read_answer(stdin, wanted, sizeof wanted) != COMPLETE || !wanted[0]) {
        puts("Enter a complete name.");
        return 1;
    }
    size_t matches = 0;
    for (size_t i = 0; i < used; ++i) {
        if (strcmp(desk[i].name, wanted) == 0) {
            printf("Ticket %zu / copies %d\n", i + 1, desk[i].copies);
            ++matches;
        }
    }
    printf("Matches: %zu\n", matches);
    return 0;
}

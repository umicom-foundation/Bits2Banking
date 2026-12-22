/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/same-word.c
 *
 * PURPOSE:
 *   Require both the word length and its bytes to match before accepting a complete word.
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
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char name[] = "Alina Ami Ali";
    const char name[] = "ArgIn Cap Arg";
//     const char query[] = "Ali";
    const char query[] = "Arg";
    size_t wanted = strlen(query);
    size_t at = 0;
    while (name[at]) {
        at += strspn(name + at, " \t");
        if (!name[at]) {
            break;
        }
        size_t n = strcspn(name + at, " \t");
        if (n != wanted) {
            printf("At %zu: different length\n", at);
        } else if (memcmp(name + at, query, n) == 0) {
            printf("At %zu: whole word found\n", at);
            return 0;
        } else {
            printf("At %zu: different letters\n", at);
        }
        at += n;
    }
    puts("No whole word found.");
    return 0;
}

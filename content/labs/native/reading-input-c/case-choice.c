/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/case-choice.c
 *
 * PURPOSE:
 *   Pass a named choice to the word search and use the returned position only on success.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "words.h"

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char name[] = "Alina Ali";
    const char name[] = "ArgIn Arg";
//     const char query[] = "ali";
    const char query[] = "arg";
    size_t at;
    if (find_word(name, query, SAME_CASE, &at)) {
        printf("Same case: byte %zu\n", at);
    } else {
        puts("Same case: no match");
    }
    if (find_word(name, query, IGNORE_CASE, &at)) {
        printf("Either case: byte %zu\n", at);
    } else {
        puts("Either case: no match");
    }
    printf("Badge: %s\n", name);
    return 0;
}

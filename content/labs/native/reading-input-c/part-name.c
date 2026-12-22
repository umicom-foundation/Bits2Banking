/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/part-name.c
 *
 * PURPOSE:
 *   Compare a whole name with a short piece of text and explain why the answers differ.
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
//     const char name[] = "Islam Ali";
    const char name[] = "Input Arg";
//     const char part[] = "Ali";
    const char part[] = "Arg";

    printf("Badge: %s\n", name);
    printf("Look for: %s\n", part);
    printf("Whole name: %s\n", strcmp(name, part) == 0 ? "yes" : "no");
    printf("Contains: %s\n", strstr(name, part) != NULL ? "yes" : "no");
    return 0;
}

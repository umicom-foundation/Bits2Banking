/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/prefix-width.c
 *
 * PURPOSE:
 *   Choose the length of the typed prefix and explain why the end marker changes the result.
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
//     const char question[] = "Ali";
    const char question[] = "Arg";
//     const char name[] = "Alina";
    const char name[] = "ArgIn";
    size_t typed = strlen(question);
    size_t storage = sizeof question;

    printf("Text: %zu bytes\n", typed);
    printf("Array: %zu bytes\n", storage);
    printf("Compare %zu: %s\n", typed,
           strncmp(name, question, typed) == 0 ? "match" : "different");
    printf("Compare %zu: %s\n", storage,
           strncmp(name, question, storage) == 0 ? "match" : "different");
    return 0;
}

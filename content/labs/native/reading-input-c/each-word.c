/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/each-word.c
 *
 * PURPOSE:
 *   Advance a position through a string, skipping gaps and measuring each nonempty word.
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
//     const char name[] = "Alina  Ali ";
    const char name[] = "ArgIn  Arg ";
    size_t at = 0;
    size_t words = 0;
    for (;;) {
        at += strspn(name + at, " \t");
        if (name[at] == '\0') {
            break;
        }
        size_t length = strcspn(name + at, " \t");
        printf("At %zu: ", at);
        for (size_t j = 0; j < length; ++j) {
            putchar(name[at + j]);
        }
        putchar('\n');
        ++words;
        at += length;
    }
    printf("Words: %zu\n", words);
    return 0;
}

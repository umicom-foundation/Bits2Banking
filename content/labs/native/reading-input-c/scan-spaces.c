/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/scan-spaces.c
 *
 * PURPOSE:
 *   Use strspn and strcspn to locate the first word while retaining the original bytes.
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
//     const char name[] = "  Sara Ali";
    const char name[] = "  Data Arg";
    const char gaps[] = " \t";
    size_t skip = strspn(name, gaps);
    const char *first = name + skip;
    size_t length = strcspn(first, gaps);
    printf("Skipped: %zu\n", skip);
    printf("Length: %zu\n", length);
    printf("First word: [");
    for (size_t i = 0; i < length; ++i) {
        putchar(first[i]);
    }
    printf("]\nOriginal: [%s]\n", name);
    return 0;
}

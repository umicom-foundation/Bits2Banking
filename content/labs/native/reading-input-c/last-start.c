/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/last-start.c
 *
 * PURPOSE:
 *   Bound a search by the available bytes and include a match that finishes at the final letter.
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
//     const char name[] = "Islam Ali";
    const char name[] = "Input Arg";
    struct Match hit;
//     if (!find_part(name, "ali", &hit)) {
    if (!find_part(name, "arg", &hit)) {
        puts("No match.");
        return 0;
    }
    printf("Offset %zu, length %zu\n", hit.start, hit.length);
    for (size_t i = 0; name[i]; ++i) {
        if (i == hit.start) {
            putchar('[');
        }
        putchar(name[i]);
        if (i + 1 == hit.start + hit.length) {
            putchar(']');
        }
    }
    putchar('\n');
    return 0;
}

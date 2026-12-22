/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/name-offset.c
 *
 * PURPOSE:
 *   Find the position of a match and show the difference between a byte offset and a place counted from one.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stddef.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char name[] = "Islam Ali";
    const char name[] = "Input Arg";
//     const char *found = strstr(name, "Ali");
    const char *found = strstr(name, "Arg");
    if (found == NULL) {
        puts("No match.");
        return 0;
    }
    ptrdiff_t offset = found - name;
    printf("From the match: %s\n", found);
    printf("Byte offset: %td\n", offset);
    printf("Place from one: %td\n", offset + 1);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/empty-search.c
 *
 * PURPOSE:
 *   Check the search box for a useful answer before calling the string search function.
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

int main(void)
{
    char part[32];
    puts("Part of a name? Enter cancels.");
    enum Answer status = read_answer(stdin, part, sizeof part);
    if (status == END_OF_INPUT) {
        return 0;
    }
    if (status != COMPLETE) {
        puts("Use one complete line of up to 31 bytes.");
        return 1;
    }
    size_t start = strspn(part, " \t");
    if (part[start] == '\0') {
        puts("Search cancelled.");
        return 0;
    }
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     puts(strstr("Islam Ali", part) ? "Found." : "No match.");
    puts(strstr("Input Arg", part) ? "Found." : "No match.");
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-lines.c
 *
 * PURPOSE:
 *   Show the text expected by the existing reader without adding display labels to the file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    const char *reference = "R-0137";
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *name = "Sam Lee";
    const char *name = "Set One";
    int copies = 4;
    if (fprintf(stdout, "%s\n%s\n%d\n", reference, name, copies) < 0) {
        fputs("Output failed.\n", stderr);
        return 1;
    }
    return 0;
}

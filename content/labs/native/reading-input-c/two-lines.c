/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/two-lines.c
 *
 * PURPOSE:
 *   Show the text representation of a request on the terminal before creating a file.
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
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char name[] = "Alison";
    const char name[] = "ArgOut";
    int copies = 2;
    if (fprintf(stdout, "%s\n%d\n", name, copies) < 0) {
        return 1;
    }
    return 0;
}

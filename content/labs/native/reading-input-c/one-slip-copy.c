/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/one-slip-copy.c
 *
 * PURPOSE:
 *   Use exclusive creation and check the outcome of both formatted output and closing the file.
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
    FILE *output = fopen("one-slip.txt", "wx");
    if (!output) {
        puts("Could not create one-slip.txt.");
        return 1;
    }
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     int written = fprintf(output, "%s\n%s\n%d\n", "R-0137", "Sam Lee", 4);
    int written = fprintf(output, "%s\n%s\n%d\n", "R-0137", "Set One", 4);
    int closed = fclose(output);
    if (written < 0 || closed != 0) {
        puts("The copy may be incomplete.");
        return 1;
    }
    puts("Created one-slip.txt.");
    return 0;
}

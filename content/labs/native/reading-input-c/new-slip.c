/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/new-slip.c
 *
 * PURPOSE:
 *   Create a new two-line text file and check the write and the close.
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
    FILE *file = fopen("single.txt", "wx");
    if (!file) {
        puts("Cannot create single.txt.");
        return 1;
    }
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     int written = fprintf(file, "Alison\n2\n");
    int written = fprintf(file, "ArgOut\n2\n");
    int closed = fclose(file);
    if (written < 0 || closed != 0) {
        puts("The copy may be incomplete.");
        return 1;
    }
    puts("Created single.txt.");
    return 0;
}

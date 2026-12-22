/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/slip-create.c
 *
 * PURPOSE:
 *   Write three fields to a new file and check that the stream closed successfully.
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
    FILE *out = fopen("desk41.txt", "wbx");
    if (!out) {
        puts("Could not create desk41.txt");
        return 1;
    }

// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     int written = fprintf(out, "%u\n%s\n%d\n", 41u, "Dana", 2);
    int written = fprintf(out, "%u\n%s\n%d\n", 41u, "Data", 2);
    /* Close even when the write failed. The close can report a late error. */
    int closed = fclose(out);
    if (written < 0 || closed != 0) {
        puts("Incomplete receipt. Keep it aside.");
        return 1;
    }
    puts("Saved desk41.txt");
    return 0;
}

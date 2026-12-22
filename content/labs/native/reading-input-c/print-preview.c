/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/print-preview.c
 *
 * PURPOSE:
 *   Inspect the name and quantity at the point where a job would leave the application.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void preview(const char *name, int copies)
{
    printf("Name: [%s]\n", name);
    printf("Copies: %d\n", copies);
}

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char visitor[] = "Sam Lee";
    const char visitor[] = "Set One";
    int requested = 3;
    preview(visitor, requested);
    return 0;
}

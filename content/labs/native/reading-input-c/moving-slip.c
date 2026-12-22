/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/moving-slip.c
 *
 * PURPOSE:
 *   Show how inserting a row changes the meaning of an old position.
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
//     const char *before[] = {"Dana", "Sam Lee"};
    const char *before[] = {"Data", "Set One"};
//     const char *after[] = {"Nura", "Dana", "Sam Lee"};
    const char *after[] = {"Next", "Data", "Set One"};
    size_t old_row = 1;
    printf("Second before: %s\n", before[old_row]);
    printf("Second after:  %s\n", after[old_row]);
    printf("Third after:   %s\n", after[2]);
    return 0;
}

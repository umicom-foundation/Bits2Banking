/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/first-prefix.c
 *
 * PURPOSE:
 *   Trace the left edge of a group in an ordered list using a bounded comparison.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *names[] = {"Adam", "Ali Hassan", "Alina Noor", "Alison",
    const char *names[] = {"Adam", "Arg Length", "ArgIn Node", "ArgOut",
//                            "Islam Ali", "Sara", "Zain"};
                           "Input Arg", "Sara", "Zero"};
//     const char *text = "Ali";
    const char *text = "Arg";
    size_t width = strlen(text);
    size_t count = sizeof names / sizeof names[0];
    size_t lo = 0, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Check %zu: %s\n", mid, names[mid]);
        if (strncmp(names[mid], text, width) < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    printf("First possible position: %zu\n", lo);
    if (lo < count && strncmp(names[lo], text, width) == 0) {
        printf("Starts here: %s\n", names[lo]);
    } else {
        puts("No suggestion.");
    }
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/end-prefix.c
 *
 * PURPOSE:
 *   Find the position just beyond the matching names by changing how equality moves the search.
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
    /* The previous exercise found 1 for this exact list and question. */
    const size_t first = 1;
    size_t lo = first, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Check %zu: %s\n", mid, names[mid]);
        if (strncmp(names[mid], text, width) <= 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    printf("Stop before: %zu\n", lo);
    printf("Suggestions: %zu\n", lo - first);
    for (size_t i = first; i < lo; ++i) {
        puts(names[i]);
    }
    return 0;
}

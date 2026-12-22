/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/halve-list.c
 *
 * PURPOSE:
 *   Trace a binary search with an included starting position and an excluded ending position.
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
//     const char *names[] = {"Adam", "Alina", "Islam", "Mona", "Nadia", "Omar", "Sara"};
    const char *names[] = {"Adam", "ArgIn", "Islam", "Mode", "Names", "Open", "Sara"};
    size_t count = sizeof names / sizeof names[0];
    const char *wanted = "Sara";
    size_t lo = 0, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        printf("Check %zu: %s\n", mid, names[mid]);
        int order = strcmp(names[mid], wanted);
        if (order == 0) {
            printf("Found at index %zu.\n", mid);
            return 0;
        }
        if (order < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    puts("Name missing.");
    return 0;
}

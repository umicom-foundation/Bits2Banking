/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/all-equal.c
 *
 * PURPOSE:
 *   Use the first possible match as the start of a run of equal names and stop before the next different name.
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
//     const char *names[] = {"Adam", "Alina", "Mona", "Mona", "Mona", "Omar", "Sara"};
    const char *names[] = {"Adam", "ArgIn", "Mode", "Mode", "Mode", "Open", "Sara"};
//     const char *wanted = "Mona";
    const char *wanted = "Mode";
    size_t count = sizeof names / sizeof names[0];
    size_t lo = 0, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (strcmp(names[mid], wanted) < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    size_t end = lo;
    while (end < count && strcmp(names[end], wanted) == 0) {
        printf("Index %zu: %s\n", end, names[end]);
        ++end;
    }
    printf("Matches: %zu\n", end - lo);
    return 0;
}

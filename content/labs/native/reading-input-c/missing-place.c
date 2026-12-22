/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/missing-place.c
 *
 * PURPOSE:
 *   Locate the first name that is at least as large as the question and check for the end of the list.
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

static void place(const char *names[], size_t count, const char *wanted)
{
    size_t lo = 0, hi = count;
    while (lo < hi) {
        size_t mid = lo + (hi - lo) / 2;
        if (strcmp(names[mid], wanted) < 0) {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    if (lo == count) {
        printf("%s: at the end (%zu)\n", wanted, lo);
    } else if (strcmp(names[lo], wanted) == 0) {
        printf("%s: present at %zu\n", wanted, lo);
    } else {
        printf("%s: before %s (%zu)\n", wanted, names[lo], lo);
    }
}

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *names[] = {"Adam", "Alina", "Islam", "Mona", "Nadia", "Omar", "Sara"};
    const char *names[] = {"Adam", "ArgIn", "Islam", "Mode", "Names", "Open", "Sara"};
    size_t count = sizeof names / sizeof names[0];
    place(names, count, "Nora");
//     place(names, count, "Mona");
    place(names, count, "Mode");
//     place(names, count, "Zain");
    place(names, count, "Zero");
    return 0;
}

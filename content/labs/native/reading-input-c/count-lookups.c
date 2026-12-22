/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/count-lookups.c
 *
 * PURPOSE:
 *   Count the comparisons in an exact search and see how the position of a name affects the work.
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

static void find(const char *names[], size_t count, const char *wanted)
{
    size_t checked = 0;
    for (size_t i = 0; i < count; ++i) {
        ++checked;
        if (strcmp(names[i], wanted) == 0) {
            printf("%s: index %zu, checked %zu\n", wanted, i, checked);
            return;
        }
    }
    printf("%s: missing, checked %zu\n", wanted, checked);
}

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *names[] = {"Adam", "Alina", "Islam", "Mona", "Nadia", "Omar", "Sara"};
    const char *names[] = {"Adam", "ArgIn", "Islam", "Mode", "Names", "Open", "Sara"};
    size_t count = sizeof names / sizeof names[0];
    find(names, count, "Adam");
    find(names, count, "Islam");
    find(names, count, "Sara");
//     find(names, count, "Noor");
    find(names, count, "Node");
    return 0;
}

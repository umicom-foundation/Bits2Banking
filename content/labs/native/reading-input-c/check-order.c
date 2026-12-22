/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/check-order.c
 *
 * PURPOSE:
 *   Check adjacent names with the same comparison used by a search and report the first pair out of order.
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

static void check(const char *names[], size_t count)
{
    for (size_t i = 1; i < count; ++i) {
        if (strcmp(names[i - 1], names[i]) > 0) {
            printf("Check %s before %s.\n", names[i - 1], names[i]);
            return;
        }
    }
    puts("Names in order.");
}

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *file[] = {"Adam", "Sara", "Mona", "Sara"};
    const char *file[] = {"Adam", "Sara", "Mode", "Sara"};
//     const char *sorted[] = {"Adam", "Mona", "Sara", "Sara"};
    const char *sorted[] = {"Adam", "Mode", "Sara", "Sara"};
    check(file, 4);
    check(sorted, 4);
    return 0;
}

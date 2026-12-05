/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/group_release_checks.c
 *
 * PURPOSE:
 *   Teach signed integer remainder, comparisons and unary and conditional operators.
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
    const int change = -14;
    const int group_size = 4;
    const int full_groups = change / group_size;
    const int remaining = change % group_size;
    const char *direction = change < 0 ? "reverse" : "add";
    const char *summary = remaining == 0 ? "No partial group" : "Partial group";

    printf("Adjustment: %d (%s)\n", change, direction);
    printf("Full-group adjustment: %d\n", full_groups);
    printf("Remaining: %d\n", remaining);
    printf("%s\n", summary);
    if (change < 0 && remaining != 0) {
        puts("Review the partial group.");
    }
    return 0;
}

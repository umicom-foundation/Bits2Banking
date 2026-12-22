/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-search.c
 *
 * PURPOSE:
 *   Use a half-open binary search to locate the first duplicate or report that a target is missing.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static size_t first_at_least(const int *values, size_t count, int target)
{
    size_t left = 0;
    size_t right = count;
    while (left < right) {
        size_t middle = left + (right - left) / 2;
        if (values[middle] < target) {
            left = middle + 1;
        } else {
            right = middle;
        }
    }
    return left;
}

int main(void)
{
    const int report[] = {12, 17, 17, 31, 42};
    size_t count = sizeof report / sizeof report[0];
    int ticket = 17;
    size_t index = first_at_least(report, count, ticket);
    if (index < count && report[index] == ticket) {
        printf("First match on row %zu.\n", index + 1);
    } else {
        puts("No match.");
    }
    return 0;
}

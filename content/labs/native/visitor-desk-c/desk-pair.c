/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-pair.c
 *
 * PURPOSE:
 *   Solve a sorted pair-sum exercise without using the same group twice.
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
    const int groups[] = {2, 4, 5, 6};
    const int seats = 10;
    size_t left = 0;
    size_t right = sizeof groups / sizeof groups[0];

    while (left + 1 < right) {
        int small = groups[left];
        int large = groups[right - 1];
        int needed = seats - large;
        if (small == needed) {
            printf("Groups %d and %d fit.\n", small, large);
            return 0;
        }
        if (small < needed) {
            ++left;
        } else {
            --right;
        }
    }
    puts("No pair fits exactly.");
    return 0;
}

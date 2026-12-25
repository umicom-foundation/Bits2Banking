/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/algorithms/04/merge.c
 *
 * PURPOSE:
 *   Merge two sorted arrays.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void) {
    const int left[] = {2, 7};
    const int right[] = {2, 9};
    size_t a = sizeof left / sizeof left[0];
    size_t b = sizeof right / sizeof right[0];
    size_t i = 0, j = 0;
    while (i < a || j < b) {
        if (j == b || (i < a && left[i] <= right[j]))
            printf("%d\n", left[i++]);
        else
            printf("%d\n", right[j++]);
    }
    return 0;
}

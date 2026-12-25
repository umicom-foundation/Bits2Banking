/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/algorithms/insert.c
 *
 * PURPOSE:
 *   Insert one value into a sorted prefix.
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
    int a[] = {7, 2, 9, 2};
    for (int i = 1; i < 4; ++i) {
        int key = a[i], j = i;
        while (j > 0 && a[j-1] > key) {
            a[j] = a[j-1];
            --j;
        }
        a[j] = key;
        printf("%d %d %d %d\n", a[0], a[1], a[2], a[3]);
    }
    return 0;
}

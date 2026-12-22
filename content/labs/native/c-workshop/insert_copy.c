/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/insert_copy.c
 *
 * PURPOSE:
 *   Sort a copy by insertion.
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
    const int a[] = {72, 73, 33};
    int b[3];
    for (int i = 0; i < 3; ++i) {
        int j = i;
        while (j > 0 && b[j - 1] > a[i]) {
            b[j] = b[j - 1];
            --j;
        }
        b[j] = a[i];
    }
    for (int i = 0; i < 3; ++i)
        printf("%d %d\n", a[i], b[i]);
    return 0;
}

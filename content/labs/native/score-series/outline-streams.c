/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-streams.c
 *
 * PURPOSE:
 *   Acquire two read streams and close the first even when the second open fails.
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
    FILE *left = fopen("loop-outline.txt", "rb");
    if (!left) {
        perror("loop-outline.txt");
        return 2;
    }
    FILE *right = fopen("loop-swapped.txt", "rb");
    if (!right) {
        perror("loop-swapped.txt");
        fclose(left);
        return 2;
    }
    puts("Opened both files");
    int a = fclose(left);
    int b = fclose(right);
    if (a || b)
        return 2;
    puts("Closed both files");
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/count-letters.c
 *
 * PURPOSE:
 *   Find each occurrence of a letter in a single name.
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

int main(void)
{
    const char name[] = "average";
    const char *start = name;
    const char *hit;
    while ((hit = strchr(start, 'a')) != NULL) {
        printf("Offset %td\n", hit - name);
        start = hit + 1;
    }
    return 0;
}

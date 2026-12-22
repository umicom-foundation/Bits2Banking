/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/trace-five.c
 *
 * PURPOSE:
 *   Display both comparisons separately and locate the first false condition.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    const int copies = 5;
    int enough = copies >= 1;
    int below = copies < 5;
    int answer = enough && below;
    printf("%d >= 1 gives %d\n", copies, enough);
    printf("%d < 5 gives %d\n", copies, below);
    printf("Both true: %d\n", answer);
    return answer == 1 ? EXIT_SUCCESS : EXIT_FAILURE;
}

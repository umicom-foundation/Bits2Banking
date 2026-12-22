/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/five-refused.c
 *
 * PURPOSE:
 *   Reproduce a refusal and separate a compiler result from a failed comparison.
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

static int allowed(int copies)
{
    /* Deliberate fault for the exercise. The desk accepts five too. */
    return copies >= 1 && copies < 5;
}

int main(void)
{
    const int copies = 5;
    const int expected = 1;
    const int actual = allowed(copies);
    printf("Badges: %d\n", copies);
    printf("Expected: %s\n", expected ? "accept" : "refuse");
    printf("Actual:   %s\n", actual ? "accept" : "refuse");
    if (actual != expected) {
        puts("FAIL: five badges");
        return EXIT_FAILURE;
    }
    puts("PASS: five badges");
    return EXIT_SUCCESS;
}

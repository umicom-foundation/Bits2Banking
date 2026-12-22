/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/five-included.c
 *
 * PURPOSE:
 *   Include the upper limit without changing the predicted answer or the test input.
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
    /* The notice includes both end values. Keep the first attempt
       beside the correction so we can reproduce the original refusal. */
#if 0
    return copies >= 1 && copies < 5;
#endif
    return copies >= 1 && copies <= 5;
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

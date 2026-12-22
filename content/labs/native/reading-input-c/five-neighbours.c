/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/five-neighbours.c
 *
 * PURPOSE:
 *   Locate a boundary mistake by checking the request just below and just above five.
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

static int check(int copies, int expected)
{
    int actual = allowed(copies);
    int failed = actual != expected;
    printf("%d  expected %d  got %d  %s\n",
           copies, expected, actual, failed ? "FAIL" : "PASS");
    return failed;
}

int main(void)
{
    int failures = check(4, 1);
    failures += check(5, 1);
    failures += check(6, 0);
    printf("Failures: %d\n", failures);
    return failures ? EXIT_FAILURE : EXIT_SUCCESS;
}

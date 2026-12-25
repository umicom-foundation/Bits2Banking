/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/014/counts.c
 *
 * PURPOSE:
 *   Compare the five expected remaining counts with a C or RV64 implementation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

/* The same caller can check the C calculation and the RV64 function.
   Keep the expected answers independent of both implementations. */
#ifdef USE_RV64
extern int remaining(int done);
#else
static int remaining(int done)
{
    if (done < 0 || done > 5) {
        return -1;
    }
    return 5 - done;
}
#endif

int main(void)
{
    const int input[] = {4, 0, 5, -1, 6};
    const int expected[] = {1, 5, 0, -1, -1};
    _Static_assert(sizeof input == sizeof expected, "Each count needs an answer");
    int failed = 0;
    for (size_t i = 0; i < sizeof input / sizeof input[0]; ++i) {
        int answer = remaining(input[i]);
        printf("%d -> %d\n", input[i], answer);
        if (answer != expected[i]) {
            fprintf(stderr, "Expected %d for %d\n", expected[i], input[i]);
            failed = 1;
        }
    }
    return failed;
}

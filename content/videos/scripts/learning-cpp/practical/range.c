/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/range.c
 *
 * PURPOSE:
 *   Check the inclusive range of the calculator at both endpoints and just outside them.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

#ifdef USE_RV64
extern int in_range(int value);
#else
static int in_range(int value)
{
    /* Compare directly so an extreme negative input never needs negation. */
    return value >= -9999 && value <= 9999;
}
#endif

int main(void)
{
    const struct {
        int value;
        int expected;
    } cases[] = {{-10000, 0}, {-9999, 1}, {0, 1}, {9999, 1}, {10000, 0}};

    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        int accepted = in_range(cases[i].value);
        printf("%d -> %d\n", cases[i].value, accepted);
        if (accepted != cases[i].expected) {
            fprintf(stderr, "Check input %d\n", cases[i].value);
            failed = 1;
        }
    }
    return failed;
}

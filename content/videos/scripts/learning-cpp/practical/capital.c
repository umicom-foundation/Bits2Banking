/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/capital.c
 *
 * PURPOSE:
 *   Check uppercase ASCII bounds using the native C or RV64 function.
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
extern int is_capital(int value);
#else
static int is_capital(int value)
{
    /* Both end points belong to the uppercase ASCII alphabet. */
    return value >= 65 && value <= 90;
}
#endif

int main(void)
{
    const struct {
        int value;
        int expected;
    } cases[] = {{64, 0}, {65, 1}, {90, 1}, {91, 0}, {97, 0}};

    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        int accepted = is_capital(cases[i].value);
        printf("%d -> %d\n", cases[i].value, accepted);
        if (accepted != cases[i].expected) {
            fprintf(stderr, "Check input %d\n", cases[i].value);
            failed = 1;
        }
    }
    return failed;
}

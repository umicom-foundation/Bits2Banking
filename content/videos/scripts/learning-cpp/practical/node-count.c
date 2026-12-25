/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-cpp/practical/node-count.c
 *
 * PURPOSE:
 *   Predict the size of a full binary expression tree and check five boundary cases.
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
/* Both functions use the same C caller and the same expected results. */
extern int node_count(int terms);
#else
static int node_count(int terms)
{
    /* Check the bounds before doubling an arbitrary signed input. */
    if (terms < 1 || terms > 32) {
        return -1;
    }
    return terms + terms - 1;
}
#endif

int main(void)
{
    const struct {
        int terms;
        int expected;
    } cases[] = {{0, -1}, {1, 1}, {3, 5}, {32, 63}, {33, -1}};

    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        int count = node_count(cases[i].terms);
        printf("%d -> %d\n", cases[i].terms, count);
        if (count != cases[i].expected) {
            fprintf(stderr, "Expected %d nodes for %d terms\n",
                    cases[i].expected, cases[i].terms);
            failed = 1;
        }
    }
    return failed;
}

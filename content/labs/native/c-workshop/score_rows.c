/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/score_rows.c
 *
 * PURPOSE:
 *   Read and update a single field while keeping each score with its position.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct score {
    unsigned number;
    int value;
};

int main(void)
{
    struct score a[] = {{1, 72}, {2, 73}, {3, 33}};
    size_t n = sizeof a / sizeof a[0];
    struct score saved = a[1];
    a[1].value = 72;
    for (size_t i = 0; i < n; ++i)
        printf("%u %d\n", a[i].number, a[i].value);
    printf("Saved: %d\n", saved.value);
    return 0;
}

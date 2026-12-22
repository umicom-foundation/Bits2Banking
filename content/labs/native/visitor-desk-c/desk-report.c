/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-report.c
 *
 * PURPOSE:
 *   Use an array and a bounded loop to count records meeting a condition.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    const int stock[] = {0, 3, 1, 0};
    size_t count = sizeof stock / sizeof stock[0];
    size_t open = 0;
    for (size_t i = 0; i < count; ++i) {
        if (stock[i] > 0) {
            printf("Desk %zu can print.\n", i + 1);
            ++open;
        }
    }
    printf("Open: %zu\n", open);
    return 0;
}

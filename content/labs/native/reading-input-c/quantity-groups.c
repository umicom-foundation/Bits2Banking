/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/quantity-groups.c
 *
 * PURPOSE:
 *   Use a checked quantity as the position of a frequency counter.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "desk.h"

int main(void)
{
    struct Desk desk = {0};
    if (!load_desk("pages.txt", &desk)) {
        return 1;
    }
    size_t frequency[6] = {0};
    for (size_t i = 0; i < desk.used; ++i) {
        int q = desk.rows[i].copies;
        if (q < 1 || q > 5) {
            puts("Quantity outside the table.");
            return 1;
        }
        ++frequency[q];
    }
    puts("Quantity  Requests");
    for (int q = 1; q <= 5; ++q) {
        printf("%8d  %8zu\n", q, frequency[q]);
    }
    return 0;
}

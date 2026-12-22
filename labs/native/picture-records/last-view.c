/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/last-view.c
 *
 * PURPOSE:
 *   Separate the order in which photos are viewed from their printed page numbers.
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
    const int visits[] = {12, 30, 17};
    size_t current = 2;
    printf("Showing %d\n", visits[current]);
    while (current > 0) {
        --current;
        printf("Back to %d\n", visits[current]);
    }
    return 0;
}

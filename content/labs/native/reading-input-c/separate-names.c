/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/separate-names.c
 *
 * PURPOSE:
 *   Read two complete names into separate arrays and check their individual limits.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include "answer.h"

int main(void)
{
    char first[32];
    char second[32];

    puts("Name for badge 1?");
    if (read_answer(stdin, first, sizeof first) != COMPLETE || !first[0]) {
        puts("Badge 1 needs a complete name.");
        return 1;
    }
    puts("Name for badge 2?");
    if (read_answer(stdin, second, sizeof second) != COMPLETE || !second[0]) {
        printf("Keep badge 1: %s\n", first);
        return 1;
    }
    printf("Badge 1: %s\nBadge 2: %s\n", first, second);
    return 0;
}

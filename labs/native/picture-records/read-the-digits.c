/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/read-the-digits.c
 *
 * PURPOSE:
 *   Build a number from a fixed group of checked digits.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stddef.h>

/* The caller supplies one to four digits that have already been checked. */
static int decimal(const char *p, size_t count)
{
    int value = 0;
    for (size_t i = 0; i < count; ++i)
        value = value * 10 + (p[i] - '0');
    return value;
}

int main(void)
{
    const char text[] = "2024-04-31";
    printf("Year %d\n", decimal(text, 4));
    printf("Month %d\n", decimal(text + 5, 2));
    printf("Day %d\n", decimal(text + 8, 2));
    return 0;
}

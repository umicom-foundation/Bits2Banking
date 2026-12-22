/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/space.c
 *
 * PURPOSE:
 *   Distinguish a string length from its array capacity and spare space.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[16] = "hello, world";
    size_t used = strlen(text);
    printf("Capacity: %zu\n", sizeof text);
    printf("Text bytes: %zu\n", used);
    printf("Spare: %zu\n", sizeof text - used - 1);
    return 0;
}

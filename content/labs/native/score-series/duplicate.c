/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/duplicate.c
 *
 * PURPOSE:
 *   Demonstrate the difference between copying an address and copying a string.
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
    char text[] = "hello, world";
    char *alias = text;
    char copy[sizeof text];
    memcpy(copy, text, sizeof text);
    alias[0] = 'H';
    printf("Original: %s\n", text);
    printf("Copy: %s\n", copy);
    return 0;
}

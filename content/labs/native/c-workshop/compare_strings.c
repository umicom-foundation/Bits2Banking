/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/compare_strings.c
 *
 * PURPOSE:
 *   Distinguish array storage, string length and the first unequal character.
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
    char a[] = "HI!";
    char b[] = "HI!";
    char c[] = "BYE!";
    printf("Length %zu, storage %zu\n", strlen(a), sizeof a);
    printf("Equal: %d\n", strcmp(a, b) == 0);
    printf("Different: %d\n", strcmp(a, c) != 0);
    b[1] = '!';
    printf("After change: %s %s\n", a, b);
    printf("First byte equal: %d\n", strncmp(a, b, 1) == 0);
    return 0;
}

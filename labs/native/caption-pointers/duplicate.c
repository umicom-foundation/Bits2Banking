/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/duplicate.c
 *
 * PURPOSE:
 *   Make an independent character array and check its capacity before copying.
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
    const char source[] = "Bay 2";
    char copy[12];
    size_t length = strlen(source);

    if (length >= sizeof copy) {
        puts("Copy too small");
        return 1;
    }
    memcpy(copy, source, length + 1);
    copy[4] = '3';
    printf("Original: %s\n", source);
    printf("Proof:    %s\n", copy);
    return 0;
}

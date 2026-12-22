/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/split-a-copy.c
 *
 * PURPOSE:
 *   Find the word boundary without changing the original request.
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
    const char original[] = "sign east";
    char copy[sizeof original];
    memcpy(copy, original, sizeof original);
    char *gap = strchr(copy, ' ');
    if (!gap) {
        puts("A second word is missing");
        return 1;
    }
    *gap = '\0';
    const char *second = gap + 1;
    printf("First [%s]\n", copy);
    printf("Second [%s]\n", second);
    printf("Original [%s]\n", original);
    return 0;
}

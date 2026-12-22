/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/compare-captions.c
 *
 * PURPOSE:
 *   Read the sign of a string comparison and recognise equal captions.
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
    const char *left = "Lift";
    const char *right = "Loading bay";
    int order = strcmp(left, right);

    if (order < 0)
        printf("First: %s\n", left);
    else if (order > 0)
        printf("First: %s\n", right);
    else
        puts("Same caption");
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/beyond-sixteen.c
 *
 * PURPOSE:
 *   Measure a whole line before deciding how much of it to compare.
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
    const char original[] = "8,East entrance lobby";
    const char copy[] = "8,East entrance Lobby";
    printf("Length  %zu\n", strlen(original));
    printf("First 16  %s\n",
           strncmp(original, copy, 16) == 0 ? "Same" : "Different");
    printf("Whole line  %s\n",
           strcmp(original, copy) == 0 ? "Same" : "Different");
    return 0;
}

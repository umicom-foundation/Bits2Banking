/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/where-it-starts.c
 *
 * PURPOSE:
 *   Subtract pointers into the same string to find the distance to the match.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stddef.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    const char *name = "north lift";
    const char *hit = strstr(name, "lift");
    if (!hit) {
        puts("No match");
        return 0;
    }
    ptrdiff_t offset = hit - name;
    printf("Moves %td\n", offset);
    printf("Place %td\n", offset + 1);
    printf("Letter %c\n", *hit);
    return 0;
}

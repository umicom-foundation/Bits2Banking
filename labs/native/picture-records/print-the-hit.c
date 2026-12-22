/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/print-the-hit.c
 *
 * PURPOSE:
 *   Use the precision in a string conversion to stop printing at the end of a match.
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
    const char *name = "lift lobby";
    const char *part = "lift";
    const char *hit = strstr(name, part);
    if (!hit) return 1;

    printf("From here: %s\n", hit);
    int length = (int)strlen(part);
    printf("Only this: %.*s\n", length, hit);
    printf("Still saved: %s\n", name);
    return 0;
}

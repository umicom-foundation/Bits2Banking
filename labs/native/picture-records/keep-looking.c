/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/keep-looking.c
 *
 * PURPOSE:
 *   Scan each occupied card and count every name with the requested prefix.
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
    const char *names[] = {"east entry", "north lift", "east lobby", "side ramp"};
    const char *part = "east";
    size_t n = strlen(part);
    size_t count = 0;
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        if (n && strncmp(names[i], part, n) == 0) {
            ++count;
            printf("%zu  %s\n", count, names[i]);
        }
    }
    printf("Found %zu\n", count);
    return 0;
}

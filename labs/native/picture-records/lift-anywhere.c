/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/lift-anywhere.c
 *
 * PURPOSE:
 *   Use strstr to find a sequence of letters away from the start of a name.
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
    const char *names[] = {"lift lobby", "north lift", "side ramp"};
    const char *part = "lift";
    for (size_t i = 0; i < 3; ++i) {
        const char *name = names[i];
        printf("%s  ", name);
        if (strncmp(name, part, strlen(part)) == 0)
            puts("At the start");
        else if (strstr(name, part) != NULL)
            puts("Further along");
        else
            puts("Absent");
    }
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/match-a-name.c
 *
 * PURPOSE:
 *   Use strcmp to tell a complete name from the beginning of a longer one.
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
    const char *request = "lift";
    const char *names[] = {"lift lobby", "lift", "Lift"};
    for (size_t i = 0; i < 3; ++i) {
        int equal = strcmp(request, names[i]) == 0;
        printf("[%s]  %s\n", names[i], equal ? "Match" : "Different");
    }
    return 0;
}

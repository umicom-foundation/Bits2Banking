/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/shorter-label.c
 *
 * PURPOSE:
 *   Check the direction of a prefix comparison.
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

static void check(const char *saved, const char *typed)
{
    size_t n = strlen(typed);
    int match = n != 0 && strncmp(saved, typed, n) == 0;
    printf("[%s] starts with [%s]  %s\n",
           saved, typed, match ? "Yes" : "No");
}

int main(void)
{
    check("east", "east e");
    check("east entry", "east e");
    check("east entry", "east entry");
    return 0;
}

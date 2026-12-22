/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/use-typed-length.c
 *
 * PURPOSE:
 *   Use strlen to choose the limit for strncmp.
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

static void try_start(const char *typed)
{
    const char *name = "east entry";
    size_t length = strlen(typed);
    int fits = length > 0 && strncmp(name, typed, length) == 0;
    printf("[%s]  %zu  %s\n", typed, length, fits ? "Yes" : "No");
}

int main(void)
{
    try_start("ea");
    try_start("east e");
    try_start("east l");
    return 0;
}

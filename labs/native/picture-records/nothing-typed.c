/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/nothing-typed.c
 *
 * PURPOSE:
 *   Explain what comparing zero characters means before choosing the behaviour of a search box.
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

static int starts(const char *name, const char *part)
{
    size_t n = strlen(part);
    return n > 0 && strncmp(name, part, n) == 0;
}

int main(void)
{
    const char *part = "";
    printf("Compared zero: %d\n", strncmp("side ramp", part, strlen(part)));
    if (!part[0]) puts("Type part of a name");
    printf("Show side ramp: %s\n", starts("side ramp", part) ? "Yes" : "No");
    printf("Try si: %s\n", starts("side ramp", "si") ? "Yes" : "No");
    return 0;
}

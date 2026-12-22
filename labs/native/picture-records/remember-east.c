/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/remember-east.c
 *
 * PURPOSE:
 *   Compare a full name with the part someone remembers.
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
    const char *name = "east entry";
    const char *typed = "east";

    if (strcmp(name, typed) == 0)
        puts("Complete name");
    else
        puts("Different names");

    if (strncmp(name, typed, 4) == 0)
        printf("First four letters match: %s\n", name);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/shorter.c
 *
 * PURPOSE:
 *   Trace the end of a C string when a shorter title replaces a longer one.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "record.h"
#include <stdio.h>
#include <string.h>

int main(void)
{
    struct Picture draft = {12, "Pier seven"};
    const char name[] = "Dock";

    /* Leave the old terminator intact to make the leftover word visible. */
    memcpy(draft.title, name, strlen(name));
    printf("Letters only: [%s]\n", draft.title);

    draft.title[strlen(name)] = '\0';
    printf("With the end: [%s]\n", draft.title);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/name-rules.c
 *
 * PURPOSE:
 *   Choose a predictable spelling for the labels on a shared list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "named-marks.h"
#include <stdio.h>

int main(void)
{
    const char *names[] = {
        "east door", "east door ", "east  door", "East door", "", "gate 2"
    };
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i)
        printf("[%s]  %s\n", names[i],
               usable_name(names[i]) ? "Use" : "Check");
    return 0;
}

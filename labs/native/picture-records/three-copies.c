/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/three-copies.c
 *
 * PURPOSE:
 *   Use the earlier catalogue to decide which of two words has changed.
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
    struct Picture original = {12, "Staff door"};
    struct Picture request = {12, "West door"};
    struct Picture latest = {12, "Staff door"};

    /* The three labels in this exercise are all for picture 12. */
    printf("Request differs: %d\n",
           strcmp(original.title, request.title) != 0);
    printf("Latest differs: %d\n",
           strcmp(original.title, latest.title) != 0);
    return 0;
}

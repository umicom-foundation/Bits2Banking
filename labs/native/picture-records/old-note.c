/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/old-note.c
 *
 * PURPOSE:
 *   Distinguish an unchanged note from a deliberate request to reverse a later edit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edit.h"
#include <stdio.h>

int main(void)
{
    struct Picture original = {5, "Bay 2"};
    struct Picture note = {5, "Bay 2"};
    struct Picture latest = {5, "Loading bay"};
    if (same_picture(&original, &note)) {
        puts("No edit requested");
    } else {
        puts("Check the new request");
    }
    printf("Keep: %s\n", latest.title);
    return 0;
}

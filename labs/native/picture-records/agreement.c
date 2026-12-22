/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/agreement.c
 *
 * PURPOSE:
 *   Compare two independent changes with each other before raising a conflict.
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
    struct Picture original = {12, "Door \"A\""};
    struct Picture note = {12, "West door"};
    struct Picture latest = {12, "West door"};
    if (same_picture(&original, &note) ||
        same_picture(&original, &latest)) {
        puts("Try two changed copies");
        return 1;
    }
    if (same_picture(&note, &latest)) {
        puts("Already done");
    } else {
        puts("Review both names");
    }
    printf("Latest: %s\n", latest.title);
    return 0;
}

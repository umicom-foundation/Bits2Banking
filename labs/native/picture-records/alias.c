/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/alias.c
 *
 * PURPOSE:
 *   Distinguish a pointer to a picture from a separate picture value.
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

int main(void)
{
    struct Picture cover = {12, "Door \"A\""};
    struct Picture *view = &cover;
    struct Picture proof = *view;

    /* A write through view reaches the very same cover. */
    view->title[6] = 'B';
    printf("View:  %s\n", view->title);
    printf("Cover: %s\n", cover.title);
    printf("Proof: %s\n", proof.title);
    return 0;
}

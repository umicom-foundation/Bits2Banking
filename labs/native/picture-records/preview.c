/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/preview.c
 *
 * PURPOSE:
 *   Change one letter in a draft and keep the original caption.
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
    struct Picture current = {12, "Door \"A\""};
    struct Picture draft = current;

    /* Only this known caption has its door letter at position six. */
    draft.title[6] = 'B';
    printf("Current %d: %s\n", current.id, current.title);
    printf("Preview %d: %s\n", draft.id, draft.title);
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/second-desk.c
 *
 * PURPOSE:
 *   Compare a pointer to an existing trail with a separate copy containing its own array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-trail.h"
#include <stdio.h>

int main(void)
{
    struct Trail desk = {0};
    visit(&desk, 12);
    visit(&desk, 17);
    struct Trail *remote = &desk;
    struct Trail copy = desk;

    go_back(remote);
    printf("Desk %d  Copy %d\n", on_screen(&desk), on_screen(&copy));
    visit(&copy, 21);
    printf("Desk %d  Copy %d\n", on_screen(&desk), on_screen(&copy));
    if (go_forward(&desk))
        printf("Desk forward %d\n", on_screen(&desk));
    return 0;
}

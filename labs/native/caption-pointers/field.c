/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/field.c
 *
 * PURPOSE:
 *   Follow a pointer to a structure and select one member.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct Picture {
    int id;
    char caption[12];
};

int main(void)
{
    struct Picture picture = {5, "Bay 2"};
    struct Picture *selected = &picture;

    printf("%d: %s\n", selected->id, selected->caption);
    selected->caption[4] = '3';
    printf("%d: %s\n", picture.id, picture.caption);
    return 0;
}

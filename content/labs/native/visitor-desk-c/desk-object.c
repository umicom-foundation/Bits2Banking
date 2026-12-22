/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-object.c
 *
 * PURPOSE:
 *   Model two independent records with a struct and an explicit pointer to the record being changed.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct Desk {
    const char *name;
    int stock;
};

static int issue(struct Desk *desk)
{
    if (desk->stock <= 0) {
        return 0;
    }
    desk->stock -= 1;
    return 1;
}

int main(void)
{
    struct Desk east = {"East", 1};
    struct Desk west = {"West", 3};
    if (issue(&east)) {
        puts("Badge issued at East.");
    }
    printf("%s: %d\n", east.name, east.stock);
    printf("%s: %d\n", west.name, west.stock);
    return 0;
}

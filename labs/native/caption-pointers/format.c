/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/format.c
 *
 * PURPOSE:
 *   Let the caller provide storage and check the length of formatted output.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static int compose(char *out, size_t room, int number)
{
    int needed = snprintf(out, room, "Bay %d", number);
    return needed >= 0 && (size_t)needed < room;
}

int main(void)
{
    char caption[12];
    if (!compose(caption, sizeof caption, 2)) {
        puts("Caption incomplete");
        return 1;
    }
    puts(caption);
    return 0;
}

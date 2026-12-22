/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/prefix.c
 *
 * PURPOSE:
 *   Use memmove when the source and destination share storage.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char caption[] = "5: East door";
    char *colon = strchr(caption, ':');
    if (colon == NULL || colon[1] != ' ') {
        puts("Prefix missing");
        return 1;
    }
    char *start = colon + 2;
    size_t bytes = strlen(start) + 1;
    memmove(caption, start, bytes);
    puts(caption);
    return 0;
}

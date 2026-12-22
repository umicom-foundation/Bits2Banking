/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/suffix.c
 *
 * PURPOSE:
 *   Use a checked search result to read a suffix of a caption.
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

static void show_suffix(const char *text)
{
    const char *space = strchr(text, ' ');
    if (space == NULL) {
        puts("No space");
        return;
    }
    const char *rest = space + 1;
    if (*rest == '\0') {
        puts("Empty suffix");
        return;
    }
    puts(rest);
}

int main(void)
{
    show_suffix("East door");
    show_suffix("Entrance");
    show_suffix("Bay ");
    return 0;
}

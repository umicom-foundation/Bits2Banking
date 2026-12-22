/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/frame-the-match.c
 *
 * PURPOSE:
 *   Print the text before, inside and after a match in three parts.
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

static void mark(const char *name, const char *part)
{
    const char *hit = strstr(name, part);
    if (!*part || !hit) {
        puts(name);
        return;
    }
    int before = (int)(hit - name);
    int width = (int)strlen(part);
    printf("%.*s[%.*s]%s\n", before, name, width, hit, hit + width);
}

int main(void)
{
    mark("east lobby", "lob");
    mark("east entry", "east");
    mark("north lift", "lift");
    mark("side ramp", "lift");
    return 0;
}

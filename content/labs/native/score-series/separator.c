/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/separator.c
 *
 * PURPOSE:
 *   Locate a separator before inspecting the start of the second field.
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

static void split(const char *line)
{
    const char *colon = strchr(line, ':');
    if (!colon || colon == line || colon[1] != ' ' || colon[2] == '\0') {
        puts("Missing field or separator");
        return;
    }
    printf("Left length: %td\n", colon - line);
    printf("Right text: [%s]\n", colon + 2);
}

int main(void)
{
    split("3: 33");
    split("3:33");
    split("3: ");
    return 0;
}

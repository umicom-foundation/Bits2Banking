/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/separator.c
 *
 * PURPOSE:
 *   Locate the first separator and keep spaces and punctuation inside a title.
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
    if (colon == NULL || colon[1] != ' ') {
        puts("Need a colon and a space");
        return;
    }
    printf("ID field length: %td\n", colon - line);
    printf("Title: [%s]\n", colon + 2);
}

int main(void)
{
    split("12: South gate");
    split("7: Bay: east");
    split("5:Bay 2");
    return 0;
}

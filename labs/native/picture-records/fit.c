/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/fit.c
 *
 * PURPOSE:
 *   Reject an incomplete or invalid title before it reaches a preview.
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
#include <string.h>

int main(int argc, char *argv[])
{
    struct Picture current = {12, "Door \"A\""};
    if (argc != 2) {
        puts("Supply one title in quotes");
        return 1;
    }

    char line[17];
    struct Picture draft;
    if (strlen(argv[1]) >= sizeof current.title) {
        puts("At most 11 bytes");
        return 1;
    }
    int n = snprintf(line, sizeof line, "%d: %s", current.id, argv[1]);
    /* Never pass a shortened line to the parser as a complete request. */
    if (n < 0 || (size_t)n >= sizeof line ||
        parse_record(line, &draft) != VALID) {
        puts("Check the title");
        return 1;
    }
    printf("Preview %d: [%s]\n", draft.id, draft.title);
    return 0;
}

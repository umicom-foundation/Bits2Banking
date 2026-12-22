/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/decision.c
 *
 * PURPOSE:
 *   Keep a proposed change apart from the current picture until the reader chooses Apply.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "edit.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct Picture picture = {12, "Door \"A\""};
    struct Edit edit;
    if (argc != 2 || (strcmp(argv[1], "apply") != 0 &&
                      strcmp(argv[1], "cancel") != 0)) {
        puts("Choose apply or cancel");
        return 1;
    }
    if (propose(&picture, "West door", &edit) != EDIT_OK) {
        return 1;
    }
    printf("Preview: %s -> %s\n", edit.before.title, edit.after.title);
    if (strcmp(argv[1], "apply") == 0) {
        picture = edit.after;
    }
    printf("Current: %s\n", picture.title);
    return 0;
}

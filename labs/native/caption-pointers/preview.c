/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/preview.c
 *
 * PURPOSE:
 *   Build a local preview from a selected picture number and a proposed caption.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "editor.h"
#include <stdio.h>

int main(int argc, char *argv[])
{
    struct Picture pictures[] = {{8, "East door"}, {5, "Bay 2"}};
    size_t count = sizeof pictures / sizeof pictures[0];
    if (argc != 3 || argv[1][0] < '0' || argv[1][0] > '9'
        || argv[1][1] != '\0') {
        puts("Use one digit and a quoted caption");
        return 1;
    }

    int id = argv[1][0] - '0';
    struct Picture *match = find_picture(pictures, count, id);
    if (match == NULL) {
        puts("Picture missing");
        return 1;
    }
    /* Try the edit in a copy so the list still shows the original. */
    struct Picture preview = *match;
    if (!set_caption(&preview, argv[2])) {
        printf("Rejected. Still: %s\n", match->caption);
        return 1;
    }
    printf("Picture %d\n", id);
    printf("List:    %s\n", match->caption);
    printf("Preview: %s\n", preview.caption);
    return 0;
}

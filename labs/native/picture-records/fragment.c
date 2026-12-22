/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/fragment.c
 *
 * PURPOSE:
 *   Compare the entire caption with a search for a few consecutive characters.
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

int main(int argc, char *argv[])
{
    if (argc != 2 || argv[1][0] == '\0') {
        puts("Supply one nonempty term");
        return 2;
    }
    const char *title = "East, door";
    const char *term = argv[1];
    printf("Whole title: %s\n", strcmp(title, term) == 0 ? "yes" : "no");
    const char *found = strstr(title, term);
    if (found == NULL) {
        puts("No matching text");
        return 1;
    }
    printf("Starts at column %td\n", found - title + 1);
    return 0;
}

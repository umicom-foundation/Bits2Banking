/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/heading.c
 *
 * PURPOSE:
 *   Check the two column names and their order before reading a picture.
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
    const char *headings[] = {"id,title", "title,id", "id, title", "5,Bay 2"};
    for (size_t i = 0; i < sizeof headings / sizeof headings[0]; ++i) {
        const char *decision = strcmp(headings[i], "id,title") == 0
                                   ? "Read pictures" : "Check heading";
        printf("[%s] %s\n", headings[i], decision);
    }
    return 0;
}

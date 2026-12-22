/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/return-a-page.c
 *
 * PURPOSE:
 *   Count positions during the search and return a copy of the new bookmark.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-mark.h"
#include "album-file.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct PhotoMark answer;
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) return 1;
    int found = locate_print(&book, 17, &answer);
    release_album(&book);
    if (found)
        printf("Page %zu  %s\n", answer.page, answer.photo.title);
    else
        puts("No page for this number");
    return 0;
}

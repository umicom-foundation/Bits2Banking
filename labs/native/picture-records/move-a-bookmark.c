/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/move-a-bookmark.c
 *
 * PURPOSE:
 *   Recover the ID from the original guide, then find it in a revision without using the old page as a new address.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "photo-mark.h"
#include "mark-number.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    int page;
    if (argc != 2 || !mark_number(argv[1], &page)) {
        puts("Supply one original page number");
        return 1;
    }
    struct Album book = {0};
    struct PhotoMark saved, current;
    size_t line;
    int result = 1;
    if (load_album("reception.csv", &book, &line) != READ_OK)
        puts("Check the original guide");
    else if (!mark_page(&book, (size_t)page, &saved))
        puts("No such original page");
    else if (load_album("revised.csv", &book, &line) != READ_OK)
        puts("Check the revision");
    else if (!locate_print(&book, saved.photo.id, &current))
        puts("No replacement page");
    else {
        printf("Picture %d\n", saved.photo.id);
        printf("Before  %zu  %s\n", saved.page, saved.photo.title);
        printf("Now     %zu  %s\n", current.page, current.photo.title);
        result = 0;
    }
    release_album(&book);
    return result;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/ask-for-photo.c
 *
 * PURPOSE:
 *   Keep a guide open across several requests and recover cleanly from a mistyped number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "photo-mark.h"
#include "mark-number.h"
#include "album-file.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Album guide = {0};
    size_t line;
    if (load_album("revised.csv", &guide, &line) != READ_OK) return 1;
    int failed = 0;
    for (;;) {
        puts("Photo ID or Enter");
        struct Row row;
        enum RowResult status = read_row(stdin, &row);
        if (status == ROW_END) break;
        if (status == ROW_ERROR) {
            puts("Input error");
            failed = 1;
            break;
        }
        if (status == ROW_OK && !row.text[0]) break;
        int id;
        if (status != ROW_OK || !mark_number(row.text, &id)) {
            puts("Check the number");
            continue;
        }
        struct PhotoMark found;
        if (locate_print(&guide, id, &found))
            printf("Page %zu  %s\n", found.page, found.photo.title);
        else
            puts("No matching picture");
    }
    release_album(&guide);
    return failed;
}

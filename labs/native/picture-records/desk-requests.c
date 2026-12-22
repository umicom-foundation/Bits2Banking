/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk-requests.c
 *
 * PURPOSE:
 *   Handle complete commands in a loop while preserving the last successful visit.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "desk-command.h"
#include "row.h"
#include <stdio.h>

int main(void)
{
    struct Album book = {0};
    struct Shelf s = {0};
    struct Trail trail = {0};
    size_t line;
    if (load_album("revised.csv", &book, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    puts("Photo, b, f, +name, @name, ? or Enter to finish");
    int error = 0;
    for (;;) {
        struct Row input;
        enum RowResult r = read_row(stdin, &input);
        if (r == ROW_END || (r == ROW_OK && !input.text[0])) break;
        if (r == ROW_ERROR) {
            puts("Input failed");
            error = 1;
            break;
        }
        if (r == ROW_INVALID) {
            puts("Check the line");
            continue;
        }
        desk_command(&book, &s, &trail, input.text);
    }
    release_album(&book);
    return error;
}

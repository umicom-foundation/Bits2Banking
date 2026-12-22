/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/named-viewer.c
 *
 * PURPOSE:
 *   Combine browsing, naming and saving in a viewer you can close and reopen.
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
#include "shelf-file.h"
#include "row.h"
#include <stdio.h>
#include <string.h>

static void restore(struct Shelf *s)
{
    if (s->count) {
        puts("Open into an empty list");
        return;
    }
    struct Report r = load_shelf("morning.txt", s);
    if (r.result == SHELF_ROW)
        printf("Line %zu  %s\n", r.line, change_message(r.detail));
    else
        puts(shelf_message(r.result));
}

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
    int error = 0;
    puts("s saves, r reads, ? lists, Enter exits");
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
        if (strcmp(input.text, "s") == 0)
            puts(shelf_message(save_shelf("morning.txt", &s)));
        else if (strcmp(input.text, "r") == 0)
            restore(&s);
        else
            desk_command(&book, &s, &trail, input.text);
    }
    release_album(&book);
    return error;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/entrance-proof.c
 *
 * PURPOSE:
 *   Read a caption and present a dated comparison only when the two pictures are identified.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "date-notes.h"
#include "album-file.h"
#include "photo-mark.h"
#include "print-pair.h"
#include <stdio.h>

#include "row.h"

static void compare(struct PrintPair pair)
{
    if (!pair_ready(&pair)) {
        printf("Pictures %zu  Dated %zu  Need two of each\n",
               pair.pictures, pair.dated);
        return;
    }
    for (size_t i = 0; i < 2; ++i) {
        const struct PrintView *v = &pair.side[i];
        printf("%04d-%02d-%02d  Page %zu  Photo %d\n",
               v->day.year, v->day.month, v->day.day, v->mark.page, v->mark.photo.id);
    }
    long days = calendar_number(pair.side[1].day) - calendar_number(pair.side[0].day);
    if (days) printf("Days apart %ld\n", days);
    else puts("Same day. Time unknown.");
}

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("lift-visits.txt", &notes);
    if (r.result != NOTE_OK) {
        if (r.line) printf("Line %zu  %s\n", r.line, note_reply(r.result));
        else puts(note_reply(r.result));
        return 1;
    }
    struct Album guide = {0};
    size_t line;
    if (load_album("revised.csv", &guide, &line) != READ_OK) {
        puts("Check revised.csv");
        return 1;
    }
    int status = 0;
    puts("Type a caption. Blank line ends.");
    for (;;) {
        struct Row row;
        enum RowResult input = read_row(stdin, &row);
        if (input == ROW_END) break;
        if (input == ROW_ERROR) {
            fputs("Input error\n", stderr);
            status = 1;
            break;
        }
        if (input != ROW_OK) {
            puts("Check the input line");
            continue;
        }
        if (!row.text[0]) break;
        compare(inspect_title(&guide, &notes, row.text));
    }
    release_album(&guide);
    return status;
}

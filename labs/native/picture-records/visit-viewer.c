/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/visit-viewer.c
 *
 * PURPOSE:
 *   Combine the date reader, the notes and the guide in one keyboard program.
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
#include <stdio.h>

#include "row.h"

static void pages(const struct Album *book, const struct DateNotes *notes,
                  struct PhotoDate wanted)
{
    size_t found = 0;
    for (size_t i = 0; i < notes->count; ++i) {
        const struct DatedPhoto *n = &notes->item[i];
        if (date_order(n->taken, wanted) != 0) continue;
        ++found;
        struct PhotoMark hit;
        if (locate_print(book, n->id, &hit))
            printf("Page %zu  %s  Photo %d\n", hit.page, hit.photo.title, n->id);
        else printf("Photo %d has no page\n", n->id);
    }
    if (!found) puts("No notes for this day");
}

int main(void)
{
    struct DateNotes notes = {0};
    struct NoteReport r = load_notes("print-dates.txt", &notes);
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
    puts("Date YYYY-MM-DD. Blank line ends.");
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
        struct PhotoDate day;
        enum DateReply reply = read_date(row.text, &day);
        if (reply != DATE_OK) puts(date_reply(reply));
        else pages(&guide, &notes, day);
    }
    release_album(&guide);
    return status;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/desk.c
 *
 * PURPOSE:
 *   Use the selected ID, read a title, show the proof and ask for a decision.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "edit.h"
#include "query.h"
#include "row.h"
#include <string.h>

int main(int argc, char *argv[])
{
    struct Query request;
    struct Sheet sheet;
    if (argc != 3 || !make_query("id", argv[2], &request)) {
        puts("Supply a CSV file and an ID");
        return 1;
    }
    if (load_csv_sheet(argv[1], &sheet) != 0) return 1;
    const struct Picture *pic = find_id(&sheet, request.id);
    if (!pic) {
        puts("Picture missing");
        return 1;
    }
    printf("%d: %s\nNew title\n", pic->id, pic->title);
    struct Row line;
    enum RowResult state = read_row(stdin, &line);
    if (state == ROW_END || (state == ROW_OK && !line.text[0])) {
        puts("Cancelled");
        return 0;
    }
    if (state != ROW_OK) {
        puts("Cannot read title");
        return 1;
    }
    struct Edit change;
    enum EditResult result = propose(pic, line.text, &change);
    if (result != EDIT_OK) {
        puts(result == EDIT_SAME ? "No change" : "Check title");
        return result == EDIT_SAME ? 0 : 1;
    }
    /* The preview owns its text, so line is free for the next answer. */
    printf("Preview: %s\n", change.after.title);
    for (;;) {
        puts("Type apply or cancel");
        state = read_row(stdin, &line);
        if (state == ROW_ERROR) return 1;
        if (state == ROW_END) break;
        if (state != ROW_OK) continue;
        if (strcmp(line.text, "cancel") == 0) break;
        if (strcmp(line.text, "apply") == 0) {
            if (apply_edit(&sheet, &change) != EDIT_OK) return 1;
            break;
        }
    }
    printf("In memory: %s\n", pic->title);
    return 0;
}

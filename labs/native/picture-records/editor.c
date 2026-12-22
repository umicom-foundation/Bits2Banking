/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/editor.c
 *
 * PURPOSE:
 *   Combine preview, cancellation, exclusive creation and an ordered read-back check.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "corrections.h"
#include "csv-sheet.h"
#include "edition.h"
#include "row.h"
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply notes and a new output name");
        return 1;
    }
    struct Sheet source, notes, draft, copy;
    if (load_csv_sheet("exhibit.csv", &source) != 0 ||
        load_sheet(argv[1], &notes) != 0) return 1;
    int issue = prepare_sheet(&source, &notes, &draft);
    if (issue) {
        printf("Check picture %d\n", issue);
        return 1;
    }
    if (equal_sheet(&source, &draft)) {
        puts("No changes");
        return 0;
    }
    /* prepare_sheet preserves the order and count of the source. */
    for (size_t i = 0; i < source.count; ++i) {
        const struct Picture *a = &source.items[i];
        const struct Picture *b = &draft.items[i];
        if (!same_picture(a, b)) {
            printf("%d: %s -> %s\n", a->id, a->title, b->title);
        }
    }
    printf("Type save to create %s or cancel to stop\n", argv[2]);
    struct Row answer;
    enum RowResult state = read_row(stdin, &answer);
    if (state == ROW_ERROR) {
        puts("Input error");
        return 1;
    }
    if (state != ROW_OK || strcmp(answer.text, "save") != 0) {
        puts("Cancelled");
        return 0;
    }
    enum SaveStatus status = save_copy(argv[2], &draft);
    if (status != SAVED) {
        puts(status == NOT_CREATED ? "Cannot create new file" :
                                     "Possible partial file. Do not use");
        return 1;
    }
    if (load_csv_sheet(argv[2], &copy) != 0 || !equal_sheet(&draft, &copy)) {
        puts("Unverified copy. Do not use");
        return 1;
    }
    printf("Checked %zu pictures in %s\n", copy.count, argv[2]);
    return 0;
}

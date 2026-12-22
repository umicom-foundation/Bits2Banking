/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/final-proof.c
 *
 * PURPOSE:
 *   Reconcile two editions, show the complete print order and verify the newly created file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "edition.h"
#include "review.h"
#include "row.h"
#include <string.h>

int main(int argc, char *argv[])
{
    struct Sheet first, notes, latest, draft, saved;
    if (argc != 3) {
        puts("Supply the latest CSV and an unused output name");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_sheet("review-notes.txt", &notes) != 0 ||
        load_csv_sheet(argv[1], &latest) != 0) return 1;
    if (!reconcile(&first, &notes, &latest, &draft)) {
        for (size_t i = 0; i < notes.count; ++i) {
            const struct Picture *note = &notes.items[i];
            enum Verdict v = classify(&first, note, &latest);
            if (v == DIFFERENT_TITLE || v == UNKNOWN_ID || v == ABSENT_NOW) {
                printf("Review %d: %s\n", note->id, explain(v));
            }
        }
        return 1;
    }
    for (size_t i = 0; i < draft.count; ++i) {
        printf("%d: %s\n", draft.items[i].id, draft.items[i].title);
    }
    if (equal_sheet(&latest, &draft)) {
        puts("Latest file already matches");
        return 0;
    }
    printf("Type save to make %s\n", argv[2]);
    struct Row reply;
    enum RowResult state = read_row(stdin, &reply);
    if (state == ROW_ERROR) return 1;
    if (state != ROW_OK || strcmp(reply.text, "save") != 0) {
        puts("Cancelled");
        return 0;
    }
    enum SaveStatus status = save_copy(argv[2], &draft);
    if (status == NOT_CREATED) {
        puts("Cannot create a new copy");
        return 1;
    }
    if (status != SAVED || load_csv_sheet(argv[2], &saved) != 0 ||
        !equal_sheet(&saved, &draft)) {
        puts("Copy not verified. Do not use");
        return 1;
    }
    printf("Checked %zu pictures\n", saved.count);
    return 0;
}

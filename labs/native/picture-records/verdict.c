/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/verdict.c
 *
 * PURPOSE:
 *   Read all the requests and give a separate reason for each outcome.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "review.h"

int main(int argc, char *argv[])
{
    struct Sheet first, notes, latest;
    if (argc != 2) {
        puts("Supply the latest CSV");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_sheet("review-notes.txt", &notes) != 0 ||
        load_csv_sheet(argv[1], &latest) != 0) return 1;
    size_t questions = 0;
    for (size_t i = 0; i < notes.count; ++i) {
        const struct Picture *note = &notes.items[i];
        enum Verdict v = classify(&first, note, &latest);
        printf("%d: %s\n", note->id, explain(v));
        if (v == DIFFERENT_TITLE || v == ABSENT_NOW || v == UNKNOWN_ID) {
            ++questions;
        }
    }
    printf("Questions: %zu\n", questions);
    return questions != 0;
}

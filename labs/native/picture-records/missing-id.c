/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/missing-id.c
 *
 * PURPOSE:
 *   Use the original list to separate a missing current photo from an unknown number.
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

int main(void)
{
    struct Sheet original, latest, notes;
    if (load_csv_sheet("exhibit.csv", &original) != 0 ||
        load_csv_sheet("smaller.csv", &latest) != 0 ||
        load_sheet("absent.txt", &notes) != 0) return 1;
    for (size_t i = 0; i < notes.count; ++i) {
        const struct Picture *note = &notes.items[i];
        enum Verdict reason = classify(&original, note, &latest);
        printf("%d: %s\n", note->id, explain(reason));
    }
    return 0;
}

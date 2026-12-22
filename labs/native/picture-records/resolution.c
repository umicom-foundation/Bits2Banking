/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/resolution.c
 *
 * PURPOSE:
 *   Resolve one disputed title while keeping the other requests open for checking.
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
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 2 || (strcmp(argv[1], "current") != 0 &&
                      strcmp(argv[1], "request") != 0)) {
        puts("Choose current or request");
        return 1;
    }
    struct Sheet first, notes, latest, result;
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_csv_sheet("later.csv", &latest) != 0 ||
        load_sheet("review-notes.txt", &notes) != 0) return 1;

    const struct Picture *want = find_id(&notes, 12);
    const struct Picture *now = find_id(&latest, 12);
    if (!want || !now || classify(&first, want, &latest) != DIFFERENT_TITLE ||
        strcmp(now->title, "Staff door") || strcmp(want->title, "West door")) {
        puts("Review the current proof again");
        return 1;
    }
    struct Sheet working = latest, remaining = {0};
    if (strcmp(argv[1], "request") == 0) {
        struct Edit choice;
        if (propose(now, want->title, &choice) != EDIT_OK ||
            apply_edit(&working, &choice) != EDIT_OK) return 1;
    }
    /* Only the specifically reviewed ID is taken out of the queue. */
    for (size_t i = 0; i < notes.count; ++i) {
        if (notes.items[i].id != 12) {
            remaining.items[remaining.count++] = notes.items[i];
        }
    }
    if (!reconcile(&first, &remaining, &working, &result)) {
        puts("Another question remains");
        return 1;
    }
    printf("12: %s\n", find_id(&result, 12)->title);
    puts("Other requests checked");
    return 0;
}

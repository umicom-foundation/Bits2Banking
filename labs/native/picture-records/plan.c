/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/plan.c
 *
 * PURPOSE:
 *   Match proposed titles to the existing catalogue by number.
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

int main(int argc, char *argv[])
{
    struct Sheet source, notes;
    if (argc != 2) {
        puts("Supply a notes file");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &source) != 0 ||
        load_sheet(argv[1], &notes) != 0) return 1;
    for (size_t i = 0; i < notes.count; ++i) {
        const struct Picture *note = &notes.items[i];
        const struct Picture *old = find_id(&source, note->id);
        if (!old) {
            printf("%d: missing\n", note->id);
            return 1;
        }
        printf("%d: %s -> %s\n", note->id, old->title, note->title);
    }
    printf("Pictures: %zu, requests: %zu\n", source.count, notes.count);
    return 0;
}

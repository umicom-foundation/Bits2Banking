/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/difference.c
 *
 * PURPOSE:
 *   Report meaningful title changes and leave identical requests out of the count.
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

int main(int argc, char *argv[])
{
    struct Sheet old, notes, next;
    if (argc != 2) {
        puts("Supply a notes file");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &old) != 0 ||
        load_sheet(argv[1], &notes) != 0 ||
        prepare_sheet(&old, &notes, &next) != 0) return 1;
    size_t labels = 0;
    for (size_t i = 0; i < old.count; ++i) {
        const struct Picture *a = &old.items[i];
        const struct Picture *b = find_id(&next, a->id);
        if (!b) return 1;
        if (same_picture(a, b)) continue;
        printf("%d: %s -> %s\n", a->id, a->title, b->title);
        ++labels;
    }
    printf("Requests: %zu\nLabels: %zu\n", notes.count, labels);
    return 0;
}

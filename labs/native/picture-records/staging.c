/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/staging.c
 *
 * PURPOSE:
 *   Make all requested changes to a working copy before exposing any of them.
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
    struct Sheet live, notes;
    if (argc != 2) {
        puts("Supply a notes file");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &live) != 0 ||
        load_sheet(argv[1], &notes) != 0) return 1;
    int problem = prepare_sheet(&live, &notes, &live);
    if (problem) printf("Check picture %d\n", problem);
    for (size_t i = 0; i < live.count; ++i) {
        printf("%d: %s\n", live.items[i].id, live.items[i].title);
    }
    return problem != 0;
}

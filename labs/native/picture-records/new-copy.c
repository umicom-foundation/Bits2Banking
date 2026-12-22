/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/new-copy.c
 *
 * PURPOSE:
 *   Create a separate edition and check both writing and closing.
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

int main(int argc, char *argv[])
{
    struct Sheet original, notes, draft;
    if (argc != 2) {
        puts("Supply a new output name");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &original) != 0 ||
        load_sheet("notes.txt", &notes) != 0 ||
        prepare_sheet(&original, &notes, &draft) != 0) return 1;
    enum SaveStatus status = save_copy(argv[1], &draft);
    if (status == NOT_CREATED) {
        puts("Cannot create copy. Check name and folder");
        return 1;
    }
    if (status == INCOMPLETE) {
        puts("Possible partial copy. Do not use it");
        return 1;
    }
    printf("Wrote %s\n", argv[1]);
    return 0;
}

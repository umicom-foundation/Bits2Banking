/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/proof-copy.c
 *
 * PURPOSE:
 *   Write a full sheet to a temporary stream and read the fields back in order.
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

int main(void)
{
    struct Sheet original, notes, draft, check;
    if (load_csv_sheet("exhibit.csv", &original) != 0 ||
        load_sheet("notes.txt", &notes) != 0 ||
        prepare_sheet(&original, &notes, &draft) != 0) return 1;
    FILE *proof = tmpfile();
    if (!proof) {
        puts("Cannot create temporary file");
        return 1;
    }
    /* Finish writing, then return to the heading before reading. */
    int good = print_sheet(proof, &draft) &&
               fflush(proof) == 0 && fseek(proof, 0, SEEK_SET) == 0 &&
               read_csv_sheet(proof, &check) == 0 &&
               equal_sheet(&draft, &check);
    if (fclose(proof) != 0 || !good) {
        puts("Check the proof");
        return 1;
    }
    printf("Matched %zu pictures in order\n", draft.count);
    return 0;
}

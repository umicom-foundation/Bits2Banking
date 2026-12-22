/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/visitor-proof.c
 *
 * PURPOSE:
 *   Review the chosen cover, create a separate CSV and compare the order and captions after reopening it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "placement.h"
#include "corrections.h"
#include "edition.h"
#include "row.h"
#include <string.h>

int main(int argc, char *argv[])
{
    if (argc != 3) {
        puts("Supply the input and a new name");
        return 1;
    }
    struct Sheet draft, proof;
    if (load_csv_sheet(argv[1], &draft) != 0) return 1;
    enum Placement change = place_picture(&draft, 17, 1);
    if (change == NO_PAGE || change == NO_PICTURE) {
        puts("Cannot prepare the cover");
        return 1;
    }
    for (size_t i = 0; i < draft.count; ++i) {
        printf("%zu  %s\n", i + 1, draft.items[i].title);
    }
    printf("Type save to create %s\n", argv[2]);
    struct Row answer;
    enum RowResult result = read_row(stdin, &answer);
    if (result == ROW_ERROR) return 1;
    if (result != ROW_OK || strcmp(answer.text, "save") != 0) {
        puts("Cancelled");
        return 0;
    }

    enum SaveStatus saved = save_copy(argv[2], &draft);
    if (saved == NOT_CREATED) {
        puts("Cannot create a new copy");
        return 1;
    }
    /* Compare the reopened sheet in page order before handing it over. */
    if (saved != SAVED || load_csv_sheet(argv[2], &proof) != 0 ||
        !equal_sheet(&draft, &proof)) {
        puts("Do not use this copy");
        return 1;
    }
    printf("Checked %s, cover %d, %zu pages\n",
           argv[2], proof.items[0].id, proof.count);
    return 0;
}

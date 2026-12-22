/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/moved-edit.c
 *
 * PURPOSE:
 *   Find the original picture number again before replacing its row.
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

int main(void)
{
    struct Sheet sheet;
    struct Edit edit;
    if (load_csv_sheet("exhibit.csv", &sheet) != 0) {
        return 1;
    }
    const struct Picture *chosen = find_id(&sheet, 12);
    if (!chosen || propose(chosen, "West door", &edit) != EDIT_OK) {
        return 1;
    }

    /* Replacing the contents can put another photo in the old slot. */
    if (load_csv_sheet("moved.csv", &sheet) != 0 ||
        apply_edit(&sheet, &edit) != EDIT_OK) {
        puts("Review the new list");
        return 1;
    }
    for (size_t i = 0; i < sheet.count; ++i) {
        printf("%d: %s\n", sheet.items[i].id, sheet.items[i].title);
    }
    return 0;
}

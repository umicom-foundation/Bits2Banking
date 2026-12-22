/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/space-for-ramp.c
 *
 * PURPOSE:
 *   Append one checked record to the active part of a fixed array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "csv-sheet.h"
#include "short-proof.h"

int main(void)
{
    struct Sheet draft;
    struct Cut held;
    const struct Picture ramp = {21, "Side ramp"};
    if (load_csv_sheet("walk.csv", &draft) != 0) return 1;
    if (set_aside(&draft, 5, &held) != 1) return 1;
    if (draft.count >= PLACES || find_id(&draft, ramp.id)) {
        puts("Keep the original file");
        return 1;
    }
    printf("Append at index %zu\n", draft.count);
    draft.items[draft.count] = ramp;
    ++draft.count;
    for (size_t i = 0; i < draft.count; ++i)
        printf("Page %zu  %s\n", i + 1, draft.items[i].title);
    return 0;
}

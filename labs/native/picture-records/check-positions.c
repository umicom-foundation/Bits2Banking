/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-positions.c
 *
 * PURPOSE:
 *   Compare the outcome, length and complete ID order for six small proofs.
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

struct Case {
    size_t start;
    int id;
    int result;
    size_t left;
    int order[PLACES];
};

int main(void)
{
    struct Sheet original;
    if (load_csv_sheet("walk.csv", &original) != 0 ||
        original.count != PLACES) return 1;
    const struct Case cases[] = {
        {4, 12, 1, 3, {5, 8, 17}},
        {4,  8, 1, 3, {12, 5, 17}},
        {4, 17, 1, 3, {12, 5, 8}},
        {4, 42, 0, 4, {12, 5, 8, 17}},
        {1, 12, 1, 0, {0}},
        {0, 12, 0, 0, {0}}
    };
    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        const struct Case *test = &cases[i];
        struct Sheet draft = original;
        struct Cut held;
        draft.count = test->start;
        int result = set_aside(&draft, test->id, &held);
        int ok = result == test->result && draft.count == test->left;
        if (ok && result == 1)
            ok = held.picture.id == test->id;
        for (size_t j = 0; ok && j < test->left; ++j)
            ok = draft.items[j].id == test->order[j];
        printf("Case %zu  %s\n", i + 1, ok ? "OK" : "CHECK");
        if (!ok) failed = 1;
    }
    return failed;
}

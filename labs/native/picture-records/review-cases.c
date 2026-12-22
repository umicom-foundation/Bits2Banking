/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/review-cases.c
 *
 * PURPOSE:
 *   Exercise all six review outcomes with a table of expected replies.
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

struct Case {
    struct Picture note;
    const struct Sheet *latest;
    enum Verdict expected;
};

int main(void)
{
    struct Sheet first, later, smaller;
    if (load_csv_sheet("exhibit.csv", &first) != 0 ||
        load_csv_sheet("later.csv", &later) != 0 ||
        load_csv_sheet("smaller.csv", &smaller) != 0) return 1;
    const struct Case cases[] = {
        {{5, "Bay 2"},       &later,   NO_REQUEST},
        {{5, "Loading bay"}, &later,   CURRENT_TITLE},
        {{8, "East entry"},  &later,   CAN_APPLY},
        {{12, "West door"},  &later,   DIFFERENT_TITLE},
        {{12, "West door"},  &smaller, ABSENT_NOW},
        {{99, "Side hall"},  &later,   UNKNOWN_ID}
    };
    size_t count = sizeof cases / sizeof cases[0];
    size_t wrong = 0;
    for (size_t i = 0; i < count; ++i) {
        const struct Case *test = &cases[i];
        enum Verdict actual = classify(&first, &test->note, test->latest);
        if (actual != test->expected) {
            printf("Case %zu: expected %s, got %s\n", i + 1,
                   explain(test->expected), explain(actual));
            ++wrong;
        }
    }
    printf("%zu cases, %zu difference%s\n", count, wrong, wrong == 1 ? "" : "s");
    return wrong != 0;
}

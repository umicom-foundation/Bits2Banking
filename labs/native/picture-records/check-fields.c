/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-fields.c
 *
 * PURPOSE:
 *   Check a table of valid and invalid records and the destination after rejection.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "record.h"
#include <stdio.h>
#include <string.h>

struct Case {
    const char *line;
    enum Field expected;
    int id;
    const char *title;
};

int main(void)
{
    const struct Case cases[] = {
        {"1: A", VALID, 1, "A"},
        {"999: North entry", VALID, 999, "North entry"},
        {"0: Bay", BAD_ID, 5, "Bay 2"},
        {"012: Gate", BAD_ID, 5, "Bay 2"},
        {"1000: Gate", BAD_ID, 5, "Bay 2"},
        {"12x: Gate", BAD_SEPARATOR, 5, "Bay 2"},
        {"12:", BAD_SEPARATOR, 5, "Bay 2"},
        {"12: ", BAD_TITLE, 5, "Bay 2"},
        {"12:  South", BAD_TITLE, 5, "Bay 2"},
        {"12: South ", BAD_TITLE, 5, "Bay 2"},
        {"12: North entry!", BAD_TITLE, 5, "Bay 2"},
        {"12: Bay: east", VALID, 12, "Bay: east"}
    };
    size_t count = sizeof cases / sizeof cases[0];
    size_t failed = 0;
    for (size_t i = 0; i < count; ++i) {
        struct Picture current = {5, "Bay 2"};
        const struct Case *test = &cases[i];
        enum Field got = parse_record(test->line, &current);
        if (got != test->expected || current.id != test->id ||
            strcmp(current.title, test->title) != 0) {
            printf("Case %zu [%s]: %s | %d: [%s]\n", i + 1, test->line,
                   field_message(got), current.id, current.title);
            ++failed;
        }
    }
    printf("%zu cases, %zu failed\n", count, failed);
    return failed != 0;
}

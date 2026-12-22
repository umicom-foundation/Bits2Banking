/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-query.c
 *
 * PURPOSE:
 *   Use result codes to distinguish no match, bad input and an unreadable catalogue.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "query.h"
#include <stdio.h>

int main(void)
{
    const struct Sheet list = {{{5, "Bay 2"}, {8, "East, door"},
                                {12, "Door \"A\""}}, 3};
    const struct {
        const char *mode;
        const char *term;
        enum SearchStatus expected;
        size_t count;
        size_t first;
        size_t second;
    } cases[] = {
        {"id", "8", FOUND, 1, 1, 0},
        {"id", "7", NO_MATCH, 0, 0, 0},
        {"id", "8x", BAD_QUERY, 0, 0, 0},
        {"id", "08", BAD_QUERY, 0, 0, 0},
        {"title", "Bay 2", FOUND, 1, 0, 0},
        {"title", "bay 2", NO_MATCH, 0, 0, 0},
        {"contains", "door", FOUND, 2, 1, 2},
        {"contains", "DOOR", FOUND, 2, 1, 2},
        {"contains", "", BAD_QUERY, 0, 0, 0},
        {"contains", " ", BAD_QUERY, 0, 0, 0},
        {"number", "8", BAD_QUERY, 0, 0, 0}
    };
    size_t count = sizeof cases / sizeof cases[0];
    size_t failed = 0;
    for (size_t i = 0; i < count; ++i) {
        struct Query query;
        struct Matches hits = {0};
        enum SearchStatus result = BAD_QUERY;
        if (make_query(cases[i].mode, cases[i].term, &query)) {
            result = select_pictures(&list, &query, &hits);
        }
        if (result != cases[i].expected || hits.count != cases[i].count ||
            (hits.count > 0 && hits.index[0] != cases[i].first) ||
            (hits.count > 1 && hits.index[1] != cases[i].second)) {
            printf("Check search %zu\n", i + 1);
            ++failed;
        }
    }
    printf("%zu searches, %zu failed\n", count, failed);
    return failed != 0;
}

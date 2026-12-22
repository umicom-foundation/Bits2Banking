/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/verify-prefix.c
 *
 * PURPOSE:
 *   Compare an indexed range with a direct scan and check each original position once.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "prefix.h"

static int agrees(const struct Desk *desk, const struct NameIndex *index,
                  const char *text)
{
    struct Range r = prefix_range(desk, index, text);
    if (r.first > r.end || r.end > index->count) {
        return 0;
    }
    int seen[DESK_LIMIT] = {0};
    for (size_t i = r.first; i < r.end; ++i) {
        size_t row = index->positions[i];
        if (row >= desk->used || seen[row]) {
            return 0;
        }
        seen[row] = 1;
    }
    for (size_t i = 0; i < desk->used; ++i) {
        const char *name = desk->rows[i].name;
        int expected = text[0] && strstr(name, text) == name;
        if (seen[i] != expected) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    const struct Desk desk = {
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//         .rows = {{"Islam Ali", 2}, {"Sara", 3}, {"Alina Noor", 1},
        .rows = {{"Input Arg", 2}, {"Sara", 3}, {"ArgIn Node", 1},
//                  {"Alina Noor", 4}},
                 {"ArgIn Node", 4}},
        .used = 4
    };
//     const char *cases[] = {"", "A", "Alina", "Alina Noor", "Alina Noor!", "I",
    const char *cases[] = {"", "A", "ArgIn", "ArgIn Node", "ArgIn Node!", "I",
//                            "S", "Sara", "Z", "ali"};
                           "S", "Sara", "Z", "arg"};
    struct NameIndex index = {0};
    index_names(&desk, &index);
    size_t total = sizeof cases / sizeof cases[0], passed = 0;
    for (size_t i = 0; i < total; ++i) {
        if (agrees(&desk, &index, cases[i])) {
            ++passed;
        } else {
            printf("Check [%s]\n", cases[i]);
        }
    }
    printf("Agreed: %zu of %zu\n", passed, total);
    return passed == total ? 0 : 1;
}

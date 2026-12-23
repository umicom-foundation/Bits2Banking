/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-call-search.c
 *
 * PURPOSE:
 *   Compare every returned occurrence with a direct scan of the original calls.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-range.h"
#include <stdio.h>
#include <string.h>

static int agrees(const struct call *sorted, const char *name)
{
    size_t first = first_at_least(sorted, CALL_COUNT, name);
    size_t end = first_after(sorted, CALL_COUNT, name);
    if (first > end || end > CALL_COUNT)
        return 0;
    size_t next = first;
    for (size_t i = 0; i < CALL_COUNT; ++i) {
        if (strcmp(calls[i].name, name) != 0)
            continue;
        if (next == end || sorted[next].number != calls[i].number ||
            strcmp(sorted[next].name, name) != 0)
            return 0;
        ++next;
    }
    return next == end;
}

int main(void)
{
    const char *queries[] = {"fgets", "printf", "puts", "scanf", "strlen"};
    struct call sorted[CALL_COUNT];
    index_calls(calls, CALL_COUNT, sorted);
    int failures = 0;
    for (size_t i = 0; i < sizeof queries / sizeof queries[0]; ++i) {
        int ok = agrees(sorted, queries[i]);
        printf("%s: %s\n", queries[i], ok ? "agree" : "different");
        failures += !ok;
    }
    return failures != 0;
}

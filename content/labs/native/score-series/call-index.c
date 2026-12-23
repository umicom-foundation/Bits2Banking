/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/call-index.c
 *
 * PURPOSE:
 *   Build a separate name index and break equal-name ties by call number.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "call-index.h"
#include <stdlib.h>
#include <string.h>

/* Number the two output calls and the input call in source order.
   The literals remain available for the lifetime of the program. */
const struct call calls[CALL_COUNT] = {
    {"printf", 1}, {"scanf", 2}, {"printf", 3}
};

int compare_call(const void *left, const void *right)
{
    const struct call *a = left;
    const struct call *b = right;
    int order = strcmp(a->name, b->name);
    if (order)
        return order;
    return (a->number > b->number) - (a->number < b->number);
}

/* The caller provides a distinct output array with room for count rows. */
void index_calls(const struct call *source, size_t count, struct call *out)
{
    for (size_t i = 0; i < count; ++i)
        out[i] = source[i];
    qsort(out, count, sizeof *out, compare_call);
}

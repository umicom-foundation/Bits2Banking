/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/result-bytes.c
 *
 * PURPOSE:
 *   Check the size limit by division before multiplying the number of records.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "score-pair.h"
#include <stdint.h>
#include <stdio.h>

static int measure(size_t count, size_t *bytes)
{
    if (count > SIZE_MAX / sizeof(struct result))
        return 0;
    *bytes = count * sizeof(struct result);
    return 1;
}

int main(void)
{
    size_t bytes;
    if (!measure(4, &bytes))
        return 1;
    printf("One: %zu  Four: %zu\n", sizeof(struct result), bytes);
    if (!measure(SIZE_MAX, &bytes))
        puts("Request too large");
    return 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/protect-table.c
 *
 * PURPOSE:
 *   Check every earlier label after an invalid final row.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "name-file.h"
#include <stdio.h>

int main(void)
{
    struct table current;
    size_t bad;
    if (load_names("input-names.txt", 13, &current, &bad))
        return 2;
    struct table prior = current;
    int status = load_names("bad-binding.txt", 13, &current, &bad);
    int same = equal_names(&prior, &current);
    printf("Rejected row: %zu\nStill the same: %d\n", bad, same);
    for (size_t i = 0; i < current.count; ++i)
        printf("%s=%zu\n", current.rows[i].name, current.rows[i].line);
    return status != 1 || bad != 3 || !same;
}

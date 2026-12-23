/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/binding-row.c
 *
 * PURPOSE:
 *   Identify a malformed request by physical row, including its header.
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
    struct table t = {0};
    size_t bad;
    int status = load_names("bad-binding.txt", 13, &t, &bad);
    printf("Status: %d\nRow: %zu\n", status, bad);
    return status != 1 || bad != 3;
}

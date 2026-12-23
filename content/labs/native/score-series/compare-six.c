/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/compare-six.c
 *
 * PURPOSE:
 *   Compare two files in row order and detect a single changed score.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "list-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 2;
    struct list a = {0}, b = {0};
    int status = load_results(argv[1], &a);
    if (!status)
        status = load_results(argv[2], &b);
    if (!status) {
        int same = same_results(&a, &b);
        printf("Rows: %zu and %zu\nMatch: %d\n", a.count, b.count, same);
        status = !same;
    }
    release(&a);
    release(&b);
    return status;
}

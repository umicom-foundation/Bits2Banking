/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/create-names.c
 *
 * PURPOSE:
 *   Create an output file only after both source names have been accepted.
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
    struct table t;
    size_t bad;
    if (load_names("base-names.txt", 13, &t, &bad))
        return 2;
    int status = write_names("names-new.txt", 13, &t);
    if (!status)
        printf("Wrote %zu names\n", t.count);
    else
        puts("Check the output file");
    return status;
}

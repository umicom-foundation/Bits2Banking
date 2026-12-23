/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/request-error.c
 *
 * PURPOSE:
 *   Report the line in the request file that fails validation.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "line-choice.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct choices plan;
    size_t bad;
    int status = read_choices(argv[1], 13, &plan, &bad);
    if (bad)
        printf("Request row %zu\n", bad);
    else if (!status)
        printf("Requests: %zu\n", plan.count);
    else
        puts("Check for an empty or unreadable file");
    return status;
}

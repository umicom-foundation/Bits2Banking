/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-saved.c
 *
 * PURPOSE:
 *   Compare all fields in the saved file with the expected array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "score-output.h"
#include "csvfile.h"

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct table expected = {3, {{1, 72}, {2, 73}, {3, 33}}};
    struct table actual;
    int status = load_csv(argv[1], &actual);
    if (status)
        return status;
    int match = same_order(&expected, &actual);
    printf("Same rows in order: %d\n", match);
    return !match;
}

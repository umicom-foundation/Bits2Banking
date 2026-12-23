/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/read-division.c
 *
 * PURPOSE:
 *   Read the source label and the original indentation from a complete mark.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "mark-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    struct mark mark;
    if (argc != 2)
        return 2;
    int status = load_mark(argv[1], &mark);
    if (!status)
        printf("File: %s\nText:[%s]\n", mark.file, mark.text);
    return status;
}

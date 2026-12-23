/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/protect-mark.c
 *
 * PURPOSE:
 *   Compare both fields before and after rejecting the longer file.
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
#include <string.h>

int main(void)
{
    struct mark current;
    if (load_mark("prompt-mark.txt", &current))
        return 2;
    struct mark original = current;
    int status = load_mark("extra-mark.txt", &current);
    int same = !strcmp(original.file, current.file) &&
               !strcmp(original.text, current.text);
    printf("Rejected: %d\nSame fields: %d\n", status == 1, same);
    return status != 1 || !same;
}

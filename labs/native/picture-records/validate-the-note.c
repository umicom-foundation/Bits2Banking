/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/validate-the-note.c
 *
 * PURPOSE:
 *   Test a candidate bookmark completely before changing the caller’s saved ID.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "saved-mark.h"
#include <stdio.h>

int main(void)
{
    const char *files[] = {
        "studio-mark.txt", "letter-mark.txt",
        "extra-mark.txt", "window.txt"
    };
    int current = 30;
    for (size_t i = 0; i < sizeof files / sizeof files[0]; ++i) {
        enum MarkRead result = read_mark(files[i], &current);
        printf("%s  %s  Keeping %d\n",
               files[i], mark_message(result), current);
    }
    return 0;
}

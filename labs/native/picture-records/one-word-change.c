/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/one-word-change.c
 *
 * PURPOSE:
 *   Create two records in memory and check the three counts returned by the comparison.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "check-labels.h"
#include <stdio.h>

int main(void)
{
    struct Album note = {0}, reply = {0};
    struct Picture first = {44, "Lift lobby"};
    struct Picture second = {44, "Lift"};
    if (insert_photo(&note, 0, first) != ADDED ||
        insert_photo(&reply, 0, second) != ADDED) {
        puts("Could not prepare pictures");
        release_album(&note);
        release_album(&reply);
        return 1;
    }
    struct Differences d = check_labels(&note, &reply);
    release_album(&reply);
    release_album(&note);
    printf("Missing %zu  Extra %zu  Wording %zu\n",
           d.missing, d.extra, d.wording);
    if (d.missing != 0 || d.extra != 0 || d.wording != 1) {
        puts("FAIL  Count one wording change");
        return 1;
    }
    puts("PASS  Counted once");
    return 0;
}

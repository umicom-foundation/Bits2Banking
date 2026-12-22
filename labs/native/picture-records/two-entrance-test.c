/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/two-entrance-test.c
 *
 * PURPOSE:
 *   Confirm that matching captions never replace a number comparison.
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
    struct Picture first = {8, "East entry"};
    struct Picture second = {55, "East entry"};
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
    printf("Expected 1 1 0\nReceived %zu %zu %zu\n",
           d.missing, d.extra, d.wording);
    if (d.missing == 1 && d.extra == 1 && d.wording == 0) {
        puts("PASS  Different photographs");
        return 0;
    }
    puts("FAIL  Check the photo numbers");
    return 1;
}

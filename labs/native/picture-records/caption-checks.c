/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/caption-checks.c
 *
 * PURPOSE:
 *   Compare file results with independent predictions and report each mistake by name.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "check-labels.h"
#include <stdio.h>

struct Check {
    const char *file;
    struct Differences expected;
    int ordered;
};

static int review(const struct Album *note, const struct Check *test)
{
    struct Album reply = {0};
    size_t line;
    enum AlbumRead read = load_album(test->file, &reply, &line);
    if (read != READ_OK) {
        printf("FAIL  %s  %s  Line %zu\n", test->file, album_message(read), line);
        return 0;
    }
    struct Differences d = check_labels(note, &reply);
    int ordered = same_album(note, &reply);
    release_album(&reply);
    struct Differences e = test->expected;
    int ok = d.missing == e.missing && d.extra == e.extra &&
             d.wording == e.wording && ordered == test->ordered;
    printf("%s  %s\n", ok ? "PASS" : "FAIL", test->file);
    if (!ok) {
        printf("Expected %zu %zu %zu %d\n", e.missing, e.extra,
               e.wording, test->ordered);
        printf("Received %zu %zu %zu %d\n", d.missing, d.extra,
               d.wording, ordered);
    }
    return ok;
}

int main(void)
{
    const struct Check tests[] = {
        {"approved-prints.csv", {0, 0, 0}, 1},
        {"printer-order.csv",   {0, 0, 0}, 0},
        {"returned-labels.csv", {1, 1, 1}, 0},
        {"extra-label.csv",     {0, 1, 0}, 0}
    };
    struct Album note = {0};
    size_t line;
    enum AlbumRead status = load_album("approved-prints.csv", &note, &line);
    if (status != READ_OK) {
        printf("Cannot prepare approval sheet  %s\n", album_message(status));
        return 1;
    }
    size_t failed = 0;
    for (size_t i = 0; i < sizeof tests / sizeof tests[0]; ++i)
        if (!review(&note, &tests[i])) ++failed;
    release_album(&note);

    /* This file must fail during import. It cannot be compared
       with the sheet as if it held a readable list. */
    struct Album invalid = {0};
    status = load_album("repeated-photo.csv", &invalid, &line);
    int refused = status == DUPLICATE_PHOTO && line == 4;
    release_album(&invalid);
    printf("%s  repeated-photo.csv\n", refused ? "PASS" : "FAIL");
    if (!refused) {
        printf("Expected repeated number on line 4. Received %s on line %zu\n",
               album_message(status), line);
        ++failed;
    }
    printf("Failed checks %zu\n", failed);
    return failed ? 1 : 0;
}

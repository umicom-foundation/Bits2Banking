/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/verify-export.c
 *
 * PURPOSE:
 *   Use an unordered check before saving and an ordered check after reading back.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "check-labels.h"
#include "album-file.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Give the printer's filename");
        return 1;
    }
    struct Album note = {0}, reply = {0};
    size_t line;
    enum AlbumRead status = load_album("approved-prints.csv", &note, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        return 1;
    }
    status = load_album(argv[1], &reply, &line);
    if (status != READ_OK) {
        puts(album_message(status));
        release_album(&note);
        return 1;
    }
    struct Differences d = check_labels(&note, &reply);
    release_album(&note);
    if (!labels_agree(d)) {
        printf("Missing %zu  Extra %zu  Wording %zu\n",
               d.missing, d.extra, d.wording);
        release_album(&reply);
        return 1;
    }
    const char *path = "verified-labels.csv";
    enum AlbumWrite written = write_album(path, &reply);
    if (written != WROTE_COPY) {
        puts(written == NO_COPY ? "Could not create copy" :
                                  "Copy may be incomplete");
        release_album(&reply);
        return 1;
    }
    struct Album copy = {0};
    status = load_album(path, &copy, &line);
    int ok = 0;
    if (status != READ_OK) {
        puts(album_message(status));
    } else {
        ok = same_album(&reply, &copy);
        puts(ok ? "Same labels in printer order" : "Check the saved copy");
    }
    release_album(&copy);
    release_album(&reply);
    return ok ? 0 : 1;
}

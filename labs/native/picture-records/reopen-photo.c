/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/reopen-photo.c
 *
 * PURPOSE:
 *   Read a saved photograph ID and look up its current position in a revised guide.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "saved-mark.h"
#include "album-file.h"
#include "photo-mark.h"
#include <stdio.h>

int main(void)
{
    int id;
    enum MarkRead status = read_mark("window.txt", &id);
    if (status != MARK_OK) {
        puts(mark_message(status));
        return 1;
    }

    struct Album guide = {0};
    size_t line;
    enum AlbumRead result = load_album("revised.csv", &guide, &line);
    if (result != READ_OK) {
        puts(album_message(result));
        return 1;
    }
    struct PhotoMark answer;
    int found = locate_print(&guide, id, &answer);
    release_album(&guide);
    if (!found) {
        printf("Photo %d is absent from this edition\n", id);
        return 1;
    }
    printf("Photo %d  Page %zu  %s\n", id, answer.page, answer.photo.title);
    return 0;
}

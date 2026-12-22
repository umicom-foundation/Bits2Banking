/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/caption-the-report.c
 *
 * PURPOSE:
 *   Combine a checked report, a numbered sheet and an album without printing a partial set.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "album-file.h"
#include "proof-sheet.h"
#include "sleeve-map.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2) {
        puts("Give one sleeve filename");
        return 1;
    }
    struct PrintTray tray;
    struct Sleeves list;
    const char *problem = load_prints("morning-shoot.txt", &tray);
    if (!problem) problem = check_prints("desk-reference.txt", &tray);
    if (!problem) problem = load_sleeves(argv[1], &list);
    if (problem) {
        puts(problem);
        return 1;
    }
    if (tray.used != list.count) {
        puts("Different counts");
        return 1;
    }

    struct Album book = {0};
    size_t line;
    enum AlbumRead status = load_album("revised.csv", &book, &line);
    if (status != READ_OK) {
        if (line) printf("Line %zu  ", line);
        puts(album_message(status));
        return 1;
    }

    struct Picture ready[TRAY_LIMIT];
    for (size_t i = 0; i < tray.used; ++i) {
        int number;
        problem = match_sleeve(&list, &tray.rows[i], &number);
        if (problem) {
            printf("Original line %zu  %s\n", tray.rows[i].line, problem);
            break;
        }
        const struct Picture *photo = album_find(&book, number);
        if (!photo) {
            printf("Missing photo %d\n", number);
            problem = "Incomplete set";
            break;
        }
        ready[i] = *photo;
    }
    release_album(&book);
    if (problem) return 1;

    for (size_t i = 0; i < tray.used; ++i) {
        int t = tray.rows[i].shot.corrected;
        printf("%02d:%02d  %c  %d  %s\n", t / 60, t % 60,
               tray.rows[i].shot.camera, ready[i].id, ready[i].title);
    }
    return 0;
}

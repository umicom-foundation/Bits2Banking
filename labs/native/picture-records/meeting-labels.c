/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/meeting-labels.c
 *
 * PURPOSE:
 *   Use independent numbers and wording to review a captioned list before displaying it.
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
#include <string.h>

int main(int argc, char **argv)
{
    const struct Picture signed_sheet[] = {
        {8, "East entry"}, {30, "Lift"},
        {44, "Lift lobby"}, {21, "Side ramp"}
    };
    size_t count = sizeof signed_sheet / sizeof signed_sheet[0];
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

    if (list.count != count) {
        puts("Check the number of prints");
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

    /* First check the original label. Only then is line - 1 safe
       to use with the equally sized, independently checked sheet. */
    size_t differences = 0;
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *row = &tray.rows[i];
        int id;
        problem = match_sleeve(&list, row, &id);
        if (!problem) {
            const struct Picture *note = &signed_sheet[row->line - 1];
            const struct Picture *photo = album_find(&book, id);
            if (id != note->id) problem = "Check back";
            else if (!photo) problem = "No picture";
            else if (strcmp(photo->title, note->title) != 0)
                problem = "Check wording";
        }
        if (problem) {
            printf("Original line %zu  %s\n", row->line, problem);
            ++differences;
        }
    }
    release_album(&book);
    if (differences) return 1;

    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *row = &tray.rows[i];
        const struct Picture *label = &signed_sheet[row->line - 1];
        int t = row->shot.corrected;
        printf("%02d:%02d  %c  %d  %s\n", t / 60, t % 60,
               row->shot.camera, label->id, label->title);
    }
    return 0;
}

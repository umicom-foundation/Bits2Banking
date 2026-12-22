/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/morning-proof.c
 *
 * PURPOSE:
 *   Read a complete file before showing the ordered print list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "print-order.h"
#include "row.h"
#include <stdio.h>

static int collect(FILE *file, struct PrintTray *tray)
{
    for (;;) {
        struct Row row;
        enum RowResult r = read_row(file, &row);
        if (r == ROW_END) break;
        struct PrintRow next;
        next.line = tray->used + 1;
        if (r != ROW_OK) {
            fprintf(stderr, "Line %zu  %s\n", next.line,
                    r == ROW_ERROR ? "Read error" : "Check line");
            return 0;
        }
        const char *problem = read_shot(row.text, &next.shot);
        if (problem || !place_print(tray, next)) {
            fprintf(stderr, "Line %zu  %s\n", next.line,
                    problem ? problem : "Tray full");
            return 0;
        }
    }
    if (!tray->used) {
        fputs("No labels\n", stderr);
        return 0;
    }
    return 1;
}

int main(int argc, char **argv)
{
    if (argc != 2) {
        fputs("Give one filename\n", stderr);
        return 1;
    }
    FILE *file = fopen(argv[1], "rb");
    if (!file) {
        fputs("Check filename\n", stderr);
        return 1;
    }
    struct PrintTray tray = {0};
    int ready = collect(file, &tray);
    if (fclose(file) != 0) {
        fputs("Close error\n", stderr);
        return 1;
    }
    if (!ready) return 1;
    puts("Desk   Label    Line");
    for (size_t i = 0; i < tray.used; ++i) {
        const struct PrintRow *row = &tray.rows[i];
        int t = row->shot.corrected, raw = row->shot.original;
        printf("%02d:%02d  %c %02d:%02d  %zu\n", t / 60, t % 60,
               row->shot.camera, raw / 60, raw % 60, row->line);
    }
    return 0;
}

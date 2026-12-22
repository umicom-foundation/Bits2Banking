/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/write-sheet.c
 *
 * PURPOSE:
 *   Write picture IDs and titles in order through a borrowed FILE pointer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct Picture {
    int id;
    char title[12];
};

static int write_rows(FILE *out, const struct Picture *rows, size_t count)
{
    for (size_t i = 0; i < count; ++i) {
        if (fprintf(out, "%d: %s\n", rows[i].id, rows[i].title) < 0) {
            return 0;
        }
    }
    return 1;
}

int main(void)
{
    const struct Picture rows[] = {
        {5, "Bay 2"}, {7, "North entry"}, {8, "East door"}
    };
    size_t count = sizeof rows / sizeof rows[0];
    FILE *out = fopen("review.txt", "wx");
    if (out == NULL) {
        puts("Could not create review.txt");
        return 1;
    }
    int complete = write_rows(out, rows, count);
    if (fclose(out) != 0) {
        complete = 0;
    }
    if (!complete) {
        puts("Check the incomplete sheet");
        return 1;
    }
    puts("Saved review.txt");
    return 0;
}

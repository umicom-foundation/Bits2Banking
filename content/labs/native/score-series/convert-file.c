/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/convert-file.c
 *
 * PURPOSE:
 *   Write a new CSV file and check every value and position after reopening it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "dataset.h"
#include "csvfile.h"

int main(int argc, char **argv)
{
    struct table input, saved;
    if (argc != 3 || load_scores(argv[1], &input)) {
        puts("Check the source file");
        return 2;
    }
    FILE *out = fopen(argv[2], "wbx");
    if (!out) {
        perror(argv[2]);
        return 2;
    }
    int ok = write_csv(&input, out);
    if (fclose(out) != 0 || !ok || load_csv(argv[2], &saved)) {
        puts("Could not verify the new file");
        return 2;
    }
    for (int i = 0; i < input.count; ++i)
        if (input.rows[i].position != saved.rows[i].position ||
            input.rows[i].score != saved.rows[i].score)
            return 1;
    printf("Verified rows: %d\n", saved.count);
    return 0;
}

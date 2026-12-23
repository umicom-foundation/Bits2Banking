/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/title-report.c
 *
 * PURPOSE:
 *   Report all changed or unpaired lines and optionally check for a final line ending.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-duo.h"
#include "outline-pair.h"
#include "outline-column.h"
#include <stdint.h>
#include <string.h>

static int report(const struct course_duo *pair, size_t n, int endings)
{
    if (pair->a == COURSE_END || pair->b == COURSE_END) {
        printf("Line %zu  %s only\n", n, pair->a == COURSE_END ? "Right" : "Left");
        return 1;
    }
    size_t col = changed_column(pair->first.text, pair->second.text);
    if (col) {
        printf("Line %zu  Column %zu\n", n, col);
        return 1;
    }
    if (endings && pair->first.ended != pair->second.ended) {
        printf("Line %zu  Ending differs\n", n);
        return 1;
    }
    return 0;
}

int main(int argc, char **argv)
{
    if ((argc != 3 && argc != 4) || (argc == 4 && strcmp(argv[3], "--endings"))) {
        fputs("Supply two filenames and optionally --endings\n", stderr);
        return 2;
    }
    struct streams files;
    if (!open_pair(&files, argv[1], argv[2]))
        return 2;
    struct course_duo pair = {0};
    size_t n = 0, changes = 0;
    int state;
    while ((state = read_duo(files.left, files.right, &pair)) > 0) {
        if (n == SIZE_MAX) {
            state = -1;
            break;
        }
        ++n;
        changes += report(&pair, n, argc == 4);
    }
    free_duo(&pair);
    if (!close_pair(&files) || state < 0) {
        fputs("Comparison incomplete\n", stderr);
        return 2;
    }
    printf("Changed lines %zu\n", changes);
    return changes ? 1 : 0;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-compare-text.c
 *
 * PURPOSE:
 *   Compare two named course files and distinguish disagreement from a read failure.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-pair.h"
#include "outline-column.h"

static int problem(enum line_state state, const char *name, size_t n)
{
    if (state != LINE_BAD && state != LINE_ERROR)
        return 0;
    const char *reason = state == LINE_BAD ? "Invalid or long line" : "Read error";
    fprintf(stderr, "%s line %zu: %s\n", name, n, reason);
    return 1;
}

static int compare(struct streams *files, const char *left, const char *right)
{
    struct line_pair row;
    for (size_t n = 1; ; ++n) {
        next_pair(files, &row);
        if (problem(row.a, left, n) || problem(row.b, right, n))
            return 2;
        if (row.a == LINE_END && row.b == LINE_END) {
            printf("Same text in %zu lines\n", n - 1);
            return 0;
        }
        if (row.a == LINE_END || row.b == LINE_END) {
            printf("%s ended before line %zu\n", row.a == LINE_END ? left : right, n);
            return 1;
        }
        size_t col = changed_column(row.left, row.right);
        if (col) {
            printf("Line %zu  Column %zu\n", n, col);
            printf("Left  [%s]\nRight [%s]\n", row.left, row.right);
            return 1;
        }
    }
}

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Supply two filenames\n", stderr);
        return 2;
    }
    struct streams files;
    if (!open_pair(&files, argv[1], argv[2]))
        return 2;
    int status = compare(&files, argv[1], argv[2]);
    if (!close_pair(&files)) {
        fputs("Could not close the inputs\n", stderr);
        return 2;
    }
    return status;
}

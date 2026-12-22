/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/review-lines.c
 *
 * PURPOSE:
 *   Report every affected line, its first different column and the outcome of the comparison.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "line-review.h"
#include <stdint.h>

static void diagnose(const char *name, int c)
{
    if (c == CELL_INVALID || c == CELL_ERROR)
        fprintf(stderr, "%s  %s\n", name,
                c == CELL_INVALID ? "Unsupported input" : "Read error");
}

static int compare(FILE *left, FILE *right, char **names)
{
    struct Reader a = {left, 0}, b = {right, 0};
    size_t line = 0, changed = 0;
    for (;;) {
        struct Difference d;
        enum Review r = inspect_lines(&a, &b, &d);
        if (r == REVIEW_END) break;
        if (line == SIZE_MAX || r == REVIEW_LIMIT) {
            fputs("Position too large\n", stderr);
            return 2;
        }
        ++line;
        if (r == REVIEW_FAILURE) {
            fprintf(stderr, "Stopped on line %zu  Column %zu\n",
                    line, d.column);
            diagnose(names[1], d.left);
            diagnose(names[2], d.right);
            return 2;
        }
        if (r == REVIEW_EQUAL) continue;
        ++changed;
        if (printf("Line %zu  Column %zu  %s\n",
                   line, d.column, review_label(r)) < 0) return 2;
    }
    if (printf("Checked %zu  Review %zu\n", line, changed) < 0) return 2;
    return changed ? 1 : 0;
}

int main(int argc, char **argv)
{
    if (argc != 3) {
        fputs("Usage: review-lines original copy\n", stderr);
        return 2;
    }
    FILE *a = fopen(argv[1], "rb");
    if (!a) {
        perror(argv[1]);
        return 2;
    }
    FILE *b = fopen(argv[2], "rb");
    int result = 2;
    if (b) {
        result = compare(a, b, argv);
        if (fclose(b)) result = 2;
    } else {
        perror(argv[2]);
    }
    if (fclose(a)) result = 2;
    if (fflush(stdout)) result = 2;
    if (result == 2) fputs("Report incomplete\n", stderr);
    return result;
}

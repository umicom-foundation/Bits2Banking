/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-scan-continues.c
 *
 * PURPOSE:
 *   Verify that a mismatch does not hide a matching line later in the file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-duo.h"
#include "course-sample.h"
#include "outline-column.h"

int main(void)
{
    const char a[] = "43. Nested loops\n50. The switch Statement\n";
    const char b[] = "43. Nested Loops\n50. The switch Statement\n";
    FILE *left = sample_bytes(a, sizeof a - 1);
    if (!left)
        return 2;
    FILE *right = sample_bytes(b, sizeof b - 1);
    if (!right) {
        fclose(left);
        return 2;
    }
    struct course_duo pair = {0};
    size_t expected[] = {12, 0};
    int ok = 1;
    for (size_t i = 0; i < 2; ++i) {
        if (read_duo(left, right, &pair) != 1 ||
            pair.a != COURSE_TEXT || pair.b != COURSE_TEXT) {
            ok = 0;
            break;
        }
        size_t col = changed_column(pair.first.text, pair.second.text);
        printf("Pair %zu  Column %zu\n", i + 1, col);
        if (col != expected[i])
            ok = 0;
    }
    if (ok && read_duo(left, right, &pair) != 0)
        ok = 0;
    free_duo(&pair);
    int x = fclose(left);
    int y = fclose(right);
    return x || y ? 2 : !ok;
}

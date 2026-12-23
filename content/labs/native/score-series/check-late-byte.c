/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/check-late-byte.c
 *
 * PURPOSE:
 *   Verify that the changed letter survives the first increase in capacity.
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
#include <string.h>

int main(void)
{
    const char original[] =
        "11. Fundamental Data Types: int, char, float and double, Their Sizes and Ranges";
    char copy[sizeof original];
    memcpy(copy, original, sizeof original);
    copy[73] = 'r';
    FILE *a = sample_bytes(original, sizeof original - 1);
    if (!a)
        return 2;
    FILE *b = sample_bytes(copy, sizeof copy - 1);
    if (!b) {
        fclose(a);
        return 2;
    }
    struct course_duo pair = {0};
    int complete = read_duo(a, b, &pair) == 1 && pair.a == COURSE_TEXT &&
                   pair.b == COURSE_TEXT && pair.first.size == 79 && pair.second.size == 79;
    int pass = complete && changed_column(pair.first.text, pair.second.text) == 74;
    printf("Both complete %d\nFound column 74 %d\n", complete, pass);
    free_duo(&pair);
    int x = fclose(a);
    int y = fclose(b);
    return x || y ? 2 : !pass;
}

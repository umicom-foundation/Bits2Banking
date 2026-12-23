/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/rehearse-output.c
 *
 * PURPOSE:
 *   Write a table to a temporary stream and count the header and data lines.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "columns.h"
#include "bounded.h"

int main(void)
{
    struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
    FILE *file = tmpfile();
    if (!file)
        return 2;
    if (!write_csv(&t, file) || fseek(file, 0, SEEK_SET) != 0) {
        fclose(file);
        return 2;
    }
    char line[32];
    int count = 0;
    enum line_state state;
    while ((state = read_line(file, line, sizeof line)) == LINE_OK)
        ++count;
    if (fclose(file) != 0 || state == LINE_ERROR)
        return 2;
    printf("Lines including header: %d\n", count);
    return state != LINE_END || count != 4;
}

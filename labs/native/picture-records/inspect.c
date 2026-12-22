/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/inspect.c
 *
 * PURPOSE:
 *   Connect the row reader to the record parser and report source line numbers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "record.h"
#include "row.h"

int main(int argc, char *argv[])
{
    if (argc != 2) {
        puts("Supply one file name");
        return 2;
    }
    FILE *in = fopen(argv[1], "rb");
    if (in == NULL) {
        puts("Cannot open sheet");
        return 2;
    }
    size_t line = 0;
    int result = 0;
    for (;;) {
        struct Row row;
        enum RowResult state = read_row(in, &row);
        if (state == ROW_END || state == ROW_ERROR) {
            if (state == ROW_ERROR) {
                result = 2;
            }
            break;
        }
        ++line;
        if (state == ROW_INVALID) {
            printf("Line %zu: Check bytes or length\n", line);
            result = 1;
            continue;
        }
        struct Picture photo;
        enum Field field = parse_record(row.text, &photo);
        printf("Line %zu: %s\n", line, field_message(field));
        if (field != VALID) {
            result = 1;
        }
    }
    if (fclose(in) != 0 || result == 2) {
        puts("Inspection incomplete");
        return 2;
    }
    return result;
}

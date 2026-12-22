/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-lines.c
 *
 * PURPOSE:
 *   Use a temporary binary stream for controlled end-of-line and error cases.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "row.h"
#include <string.h>

int main(void)
{
    /* Write the zero too. A string output function would stop before it. */
    static const char data[] =
        "999: North entry\r\n"
        "123: North entry!\n"
        "5: Bay\0 2\n"
        "7: B\ray\n"
        "\n"
        "8: East door";
    const enum RowResult states[] = {
        ROW_OK, ROW_INVALID, ROW_INVALID, ROW_INVALID, ROW_OK, ROW_OK, ROW_END
    };
    const char *texts[] = {
        "999: North entry", "kept", "kept", "kept", "", "8: East door", "kept"
    };
    FILE *in = tmpfile();
    if (in == NULL) {
        puts("Cannot create temporary stream");
        return 2;
    }
    size_t length = sizeof data - 1;
    if (fwrite(data, 1, length, in) != length || fseek(in, 0, SEEK_SET) != 0) {
        puts("Cannot prepare temporary stream");
        fclose(in);
        return 2;
    }
    size_t count = sizeof states / sizeof states[0];
    size_t failed = 0;
    for (size_t i = 0; i < count; ++i) {
        struct Row row = {"kept"};
        enum RowResult state = read_row(in, &row);
        if (state == ROW_ERROR) {
            puts("Temporary stream read failed");
            fclose(in);
            return 2;
        }
        if (state != states[i] || strcmp(row.text, texts[i]) != 0) {
            printf("Check read %zu\n", i + 1);
            ++failed;
        }
    }
    if (fclose(in) != 0) {
        puts("Temporary stream close failed");
        return 2;
    }
    printf("%zu reads, %zu failed\n", count, failed);
    return failed != 0;
}

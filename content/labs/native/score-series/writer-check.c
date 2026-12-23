/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/writer-check.c
 *
 * PURPOSE:
 *   Compare the CSV writer with an independently specified byte sequence.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "columns.h"
#include <string.h>

int main(void)
{
    const struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
    const char expected[] = "position,score\r\n1,72\r\n2,73\r\n3,33\r\n";
    unsigned char actual[sizeof expected];
    FILE *stream = tmpfile();
    if (!stream)
        return 2;
    int ok = write_csv(&t, stream) && fseek(stream, 0, SEEK_SET) == 0;
    size_t n = ok ? fread(actual, 1, sizeof actual, stream) : 0;
    int error = !ok || ferror(stream);
    if (fclose(stream) != 0 || error)
        return 2;
    int equal = n == sizeof expected - 1 &&
                memcmp(actual, expected, n) == 0;
    printf("Bytes: %zu  Match: %d\n", n, equal);
    return !equal;
}

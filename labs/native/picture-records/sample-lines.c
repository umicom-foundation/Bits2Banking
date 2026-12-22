/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/sample-lines.c
 *
 * PURPOSE:
 *   Keep the editor and checkout settings from altering the endings in a small sample.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "sample-lines.h"

FILE *sample_lines(const char *bytes, size_t count)
{
    FILE *sample = tmpfile();
    if (!sample) return NULL;
    /* Position the binary update stream at the first byte for reading.
       Check the seek as well as the write before handing it back. */
    if (fwrite(bytes, 1, count, sample) != count ||
        fseek(sample, 0, SEEK_SET) != 0) {
        if (fclose(sample)) fputs("Sample close error\n", stderr);
        return NULL;
    }
    return sample;
}

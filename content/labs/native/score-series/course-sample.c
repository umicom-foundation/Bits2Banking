/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/course-sample.c
 *
 * PURPOSE:
 *   Create a temporary input without editor changes to spaces or line endings.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "course-sample.h"

FILE *sample_bytes(const char *data, size_t count)
{
    FILE *io = tmpfile();
    if (!io)
        return NULL;
    if (fwrite(data, 1, count, io) != count || fseek(io, 0, SEEK_SET)) {
        fclose(io);
        return NULL;
    }
    return io;
}

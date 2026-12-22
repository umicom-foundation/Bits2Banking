/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/line_sample.c
 *
 * PURPOSE:
 *   Prepare byte-exact input in a practice directory without overwriting existing samples.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <errno.h>
#include "line_sample.h"

FILE *sample_input(const char *name, const unsigned char *data, size_t count)
{
    FILE *in = fopen(name, "rb");
    if (in == NULL) {
        if (errno != ENOENT) {
            perror(name);
            return NULL;
        }
        /* Exclusive creation keeps an existing exercise or personal file
           intact. Binary mode gives the same test bytes on Windows and Linux. */
        FILE *out = fopen(name, "wbx");
        if (out == NULL) {
            perror(name);
            return NULL;
        }
        size_t written = fwrite(data, 1, count, out);
        if (fclose(out) != 0 || written != count) {
            fprintf(stderr, "Could not finish %s\n", name);
            return NULL;
        }
        in = fopen(name, "rb");
        if (in == NULL) {
            perror(name);
            return NULL;
        }
    }

    /* A stale sample can look like a broken reader. Verify the input and
       return this same stream positioned at its first byte. */
    size_t i = 0;
    while (i < count && fgetc(in) == data[i]) {
        ++i;
    }
    if (i != count || fgetc(in) != EOF || ferror(in) ||
        fseek(in, 0, SEEK_SET) != 0) {
        fprintf(stderr, "Check sample: %s\n", name);
        fclose(in);
        return NULL;
    }
    return in;
}

const char *answer_name(enum Answer status)
{
    switch (status) {
    case COMPLETE:     return "COMPLETE";
    case END_OF_INPUT: return "END_OF_INPUT";
    case UNFINISHED:   return "UNFINISHED";
    case TOO_LONG:     return "TOO_LONG";
    case ZERO_BYTE:    return "ZERO_BYTE";
    case IO_FAILURE:   return "IO_FAILURE";
    }
    return "UNKNOWN";
}

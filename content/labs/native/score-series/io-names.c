/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/io-names.c
 *
 * PURPOSE:
 *   Match a nonempty search key against selected standard library names.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "io-names.h"
#include <ctype.h>
#include <stdio.h>
#include <string.h>

/* The spelling in the library stays unchanged. These nine names
   are a sample of stdio.h, in ASCII order. */
const char *const io_names[IO_COUNT] = {
    "fgets", "fprintf", "fscanf", "printf", "puts",
    "scanf", "snprintf", "sprintf", "sscanf"
};

int fold_name(const char *text, char *out, size_t size)
{
    size_t n = strlen(text);
    if (!n || n >= size)
        return 0;
    for (size_t i = 0; i < n; ++i)
        out[i] = (char)tolower((unsigned char)text[i]);
    out[n] = '\0';
    return 1;
}

int matches(const char *name, const char *key, enum mode how)
{
    if (!*key)
        return 0;
    switch (how) {
    case EXACT:  return strcmp(name, key) == 0;
    case PREFIX: return strncmp(name, key, strlen(key)) == 0;
    case PART:   return strstr(name, key) != NULL;
    }
    return 0;
}

size_t show_names(const char *key, enum mode how)
{
    size_t count = 0;
    for (size_t i = 0; i < IO_COUNT; ++i)
        if (matches(io_names[i], key, how)) {
            puts(io_names[i]);
            ++count;
        }
    return count;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/record.c
 *
 * PURPOSE:
 *   Parse an ASCII picture record without publishing a partial result.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "record.h"
#include <errno.h>
#include <stdlib.h>
#include <string.h>

static int valid_title(const char *text)
{
    size_t n = strlen(text);
    if (n == 0 || n > 11 || text[0] == ' ' || text[n - 1] == ' ') {
        return 0;
    }
    for (size_t i = 0; i < n; ++i) {
        unsigned char byte = (unsigned char)text[i];
        if (byte < 32 || byte > 126) {
            return 0;
        }
    }
    return 1;
}

enum Field parse_record(const char *line, struct Picture *out)
{
    if (line[0] < '1' || line[0] > '9') {
        return BAD_ID;
    }
    char *end;
    errno = 0;
    long id = strtol(line, &end, 10);
    if (errno == ERANGE || id > 999) {
        return BAD_ID;
    }
    if (*end != ':' || end[1] != ' ') {
        return BAD_SEPARATOR;
    }
    const char *title = end + 2;
    if (!valid_title(title)) {
        return BAD_TITLE;
    }
    /* A single assignment keeps a refused title from changing the old ID. */
    struct Picture next = {0};
    next.id = (int)id;
    memcpy(next.title, title, strlen(title) + 1);
    *out = next;
    return VALID;
}

const char *field_message(enum Field status)
{
    switch (status) {
    case VALID: return "OK";
    case BAD_ID: return "Check ID";
    case BAD_SEPARATOR: return "Expected colon and space after ID";
    case BAD_TITLE: return "Check title";
    }
    return "Unknown field result";
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/topic-text.c
 *
 * PURPOSE:
 *   Check the decimal key and title before publishing the parsed record.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-text.h"
#include <string.h>

int topic_number(const char *text, int *out)
{
    size_t n = strlen(text);
    if (!n || n > 3 || text[0] == '0')
        return 0;
    int number = 0;
    for (size_t i = 0; i < n; ++i) {
        if (text[i] < '0' || text[i] > '9')
            return 0;
        number = number * 10 + (text[i] - '0');
    }
    if (number > 120)
        return 0;
    *out = number;
    return 1;
}

int topic_row(const char *line, struct topic *out)
{
    const char *sep = strchr(line, '.');
    if (!sep || sep - line > 3 || sep[1] != ' ')
        return 0;
    char digits[4] = {0};
    memcpy(digits, line, (size_t)(sep - line));
    struct topic entry = {0};
    if (!topic_number(digits, &entry.number))
        return 0;
    const char *title = sep + 2;
    size_t length = strlen(title);
    if (!length || length >= TITLE_SPACE || *title == ' ' || title[length - 1] == ' ')
        return 0;
    memcpy(entry.title, title, length + 1);
    *out = entry;
    return 1;
}

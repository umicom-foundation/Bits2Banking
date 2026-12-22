/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/words.c
 *
 * PURPOSE:
 *   Walk space-separated or tab-separated words without splitting the stored name in place.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <ctype.h>
#include <string.h>
#include "words.h"

static const char gaps[] = " \t";

int one_word(const char *text)
{
    return text[0] != '\0' && text[strcspn(text, gaps)] == '\0';
}

/* The caller has already checked that both spans contain n bytes.
   Use the initial C locale for the English-letter exercise. */
static int same_letters(const char *word, const char *query,
                        size_t n, enum LetterRule rule)
{
    if (rule == SAME_CASE) {
        return memcmp(word, query, n) == 0;
    }
    for (size_t j = 0; j < n; ++j) {
        if (tolower((unsigned char)word[j]) !=
            tolower((unsigned char)query[j])) {
            return 0;
        }
    }
    return 1;
}

int find_word(const char *name, const char *query,
              enum LetterRule rule, size_t *offset)
{
    *offset = 0;
    if (!one_word(query) || (rule != SAME_CASE && rule != IGNORE_CASE)) {
        return 0;
    }
    size_t wanted = strlen(query);
    size_t at = 0;
    for (;;) {
        at += strspn(name + at, gaps);
        if (!name[at]) {
            return 0;
        }
        size_t length = strcspn(name + at, gaps);
        if (length == wanted && same_letters(name + at, query, length, rule)) {
            *offset = at;
            return 1;
        }
        at += length;
    }
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/message-words.c
 *
 * PURPOSE:
 *   Compare complete words within one space-separated message at a time.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "message-words.h"
#include <ctype.h>
#include <string.h>

/* The longest word in the two messages has seven letters.
   Refuse a longer token rather than matching a truncated prefix. */
static int take_word(const char **cursor, char word[WORD_SPACE])
{
    const char *s = *cursor;
    s += strspn(s, " \t");
    size_t n = strcspn(s, " \t");
    if (!n || n >= WORD_SPACE)
        return 0;
    for (size_t i = 0; i < n; ++i) {
        int ch = tolower((unsigned char)s[i]);
        if (!strchr("abcdefghijklmnopqrstuvwxyz", ch))
            return 0;
        word[i] = (char)ch;
    }
    word[n] = '\0';
    *cursor = s + n;
    return 1;
}

int read_words(const char *text, struct request *out)
{
    struct request draft = {0};
    if (!take_word(&text, draft.first) || !take_word(&text, draft.second))
        return 0;
    if (text[strspn(text, " \t")] || !strcmp(draft.first, draft.second))
        return 0;
    *out = draft;
    return 1;
}

int contains_both(const char *message, const struct request *q)
{
    int first = 0, second = 0;
    char word[WORD_SPACE];
    /* Each call starts a separate search. Do not share either flag
       with the next message, even when both belong to the same file. */
    while (take_word(&message, word)) {
        if (!strcmp(word, q->first))
            first = 1;
        if (!strcmp(word, q->second))
            second = 1;
    }
    return first && second;
}

/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/partial.c
 *
 * PURPOSE:
 *   Match a prefix, a fragment or a space-delimited word and print each matching label once.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "partial.h"
#include <stdio.h>
#include <string.h>

enum FindReply prepare_part(const char *input, char out[NAME_LIMIT + 1])
{
    char text[NAME_LIMIT + 1] = {0};
    size_t n = 0;
    int space = 0;
    for (size_t i = 0; input[i]; ++i) {
        char c = input[i];
        if (c == ' ') {
            space = n > 0;
            continue;
        }
        if (c >= 'A' && c <= 'Z') c = (char)(c - 'A' + 'a');
        if (!(c >= 'a' && c <= 'z') && !(c >= '0' && c <= '9')) {
            out[0] = '\0';
            return BAD_LETTER;
        }
        /* A pending gap uses a place only if another word follows. */
        if (n + (size_t)space + 1 > NAME_LIMIT) {
            out[0] = '\0';
            return TOO_WIDE;
        }
        if (space) text[n++] = ' ';
        space = 0;
        text[n++] = c;
    }
    memcpy(out, text, n + 1);
    return n ? SEARCHED : NEED_TEXT;
}

const char *find_reply(enum FindReply result)
{
    switch (result) {
    case SEARCHED:    return "Ready";
    case NEED_TEXT:   return "Type part of a name";
    case TOO_WIDE:    return "Use up to 12 characters";
    case BAD_LETTER:  return "Use letters, digits and spaces";
    case SINGLE_WORD: return "Use one word";
    case BAD_SCOPE:   return "Choose a search mode";
    }
    return "Check the request";
}

static const char *locate(const char *name, const char *part, enum Scope scope)
{
    size_t width = strlen(part);
    if (scope == AT_START)
        return strncmp(name, part, width) == 0 ? name : NULL;
    if (scope == ANYWHERE) return strstr(name, part);

    /* A fragment inside a longer word can precede a complete word. */
    const char *p = name;
    while ((p = strstr(p, part)) != NULL) {
        if ((p == name || p[-1] == ' ') && (!p[width] || p[width] == ' '))
            return p;
        ++p;
    }
    return NULL;
}

enum FindReply find_labels(const struct Shelf *s, const char *input,
                           enum Scope scope, struct Results *out)
{
    struct Results next = {0};
    enum FindReply r = prepare_part(input, next.part);
    if (r == SEARCHED) {
        if (scope == WHOLE_WORD && strchr(next.part, ' ')) r = SINGLE_WORD;
        if (scope != AT_START && scope != ANYWHERE && scope != WHOLE_WORD)
            r = BAD_SCOPE;
    }
    if (r != SEARCHED) {
        *out = (struct Results){0};
        return r;
    }
    for (size_t i = 0; i < s->count; ++i) {
        const struct NamedMark *card = &s->card[i];
        const char *hit = locate(card->name, next.part, scope);
        if (!hit) continue;
        /* At most one row per card. Copy the name so a later edit
           cannot change what the reader remembers seeing. */
        struct Choice *row = &next.row[next.count++];
        row->mark = *card;
        row->offset = (size_t)(hit - card->name);
    }
    *out = next;
    return SEARCHED;
}

void print_results(const struct Results *results)
{
    if (!results->count) {
        puts("No matching names");
        return;
    }
    int width = (int)strlen(results->part);
    for (size_t i = 0; i < results->count; ++i) {
        const struct Choice *row = &results->row[i];
        const char *name = row->mark.name;
        const char *hit = name + row->offset;
        printf("%zu  %.*s[%.*s]%s  %d\n", i + 1, (int)row->offset, name,
               width, hit, hit + width, row->mark.photo);
    }
}
